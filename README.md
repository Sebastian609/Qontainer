# Qontainer

**Qontainer** es una interfaz gráfica ligera y moderna para gestionar contenedores Docker, construida con C++ y Qt6.

Este proyecto demuestra cómo integrar procesos del sistema (como el CLI de Docker) dentro de una aplicación GUI de Qt, permitiendo visualizar la salida de comandos en tiempo real.

## Características

*   Interfaz gráfica simple basada en Qt Widgets.
*   Ejecución de comandos Docker (`docker ps -a -q`) directamente desde la aplicación.
*   Visualización de la salida estándar y de error en tiempo real.
*   Botón para refrescar la lista de contenedores.

## Requisitos Previos

Para compilar y ejecutar este proyecto, necesitas tener instalado lo siguiente:

*   **Compilador C++**: Compatible con C++20 (GCC, Clang, MSVC).
*   **CMake**: Versión 3.16 o superior.
*   **Qt6**: Librerías de desarrollo (específicamente el módulo `Widgets`).
    *   En Ubuntu/Debian: `sudo apt install qt6-base-dev`
    *   En Fedora: `sudo dnf install qt6-qtbase-devel`
*   **Docker**: El demonio de Docker debe estar instalado y ejecutándose. El usuario actual debe tener permisos para ejecutar comandos docker (estar en el grupo `docker`).

## Compilación

Sigue estos pasos para compilar el proyecto desde la terminal:

1.  Clona el repositorio (o descarga los archivos):
    ```bash
    git clone <url-del-repositorio>
    cd Qontainer
    ```

2.  Configura el proyecto con CMake:
    ```bash
    cmake -S . -B build
    ```

3.  Compila el ejecutable:
    ```bash
    cmake --build build
    ```

## Ejecución

Una vez compilado, puedes ejecutar la aplicación directamente:

```bash
./build/docker_ui
```

*(Nota: Si cambiaste el nombre del ejecutable en CMakeLists.txt, usa ese nombre).*

## Estructura del Proyecto

*   `main.cpp`: Contiene toda la lógica de la aplicación, incluyendo la creación de la ventana, el layout y el manejo del proceso `QProcess`.
*   `CMakeLists.txt`: Archivo de configuración para el sistema de construcción CMake.

## Contribución

¡Las contribuciones son bienvenidas! Si tienes ideas para mejorar Qontainer (como añadir botones para iniciar/detener contenedores, ver logs, etc.), no dudes en abrir un issue o enviar un pull request.
