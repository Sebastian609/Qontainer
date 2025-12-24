#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QPushButton>
#include <QTextEdit>
#include <QProcess>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("Docker UI");

    auto *layout = new QVBoxLayout(&window);
    auto *button = new QPushButton("Listar contenedores");
    auto *output = new QTextEdit();

    output->setReadOnly(true);

    QProcess *process = new QProcess(&window);

    QObject::connect(button, &QPushButton::clicked, [&]() {
        output->clear();
        process->start("docker", {"ps", "-a", "-q"});
    });

    QObject::connect(process, &QProcess::readyReadStandardOutput, [&]() {
        output->append(process->readAllStandardOutput());
    });

    QObject::connect(process, &QProcess::readyReadStandardError, [&]() {
        output->append(process->readAllStandardError());
    });

    layout->addWidget(button);
    layout->addWidget(output);

    window.show();
    return app.exec();
}
