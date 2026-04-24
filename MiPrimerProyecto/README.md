# Proyecto de Verificación Matemática (C++/CLI)

¡Bienvenido al repositorio de Verificación Matemática! Este proyecto es una aplicación de escritorio desarrollada en **C++** utilizando **Windows Forms** (.NET Framework / CLR). 

Este programa permite capturar un número introducido por el usuario y verificar matemáticamente tres propiedades:
1. **Si es Primo:** Un número que solo es divisible por sí mismo y por 1.
2. **Si es Perfecto:** Un número cuya suma de divisores propios positivos es igual al mismo número (ej: 6, 28).
3. **Si es un Cubo Perfecto (Armstrong):** Analizando si la suma de los cubos de sus dígitos da el mismo número (ej: 153).

## 🚀 Tecnologías Utilizadas
* **Lenguaje:** C++ / CLI
* **Interfaz Visual:** Windows Forms (System::Windows::Forms)
* **Entorno de Desarrollo:** Visual Studio 2022
* **Arquitectura:** Separación de Interfaz de Usuario (`MyForm`) y Lógica de Negocio Matemática (`COperaciones`).

## 🛠 Instalación y Configuración

Para compilar y ejecutar este proyecto en tu entorno local:

1. Clona el repositorio.
2. Abre la solución `.sln` en **Visual Studio 2022**.
3. Asegúrate de tener instalado el componente **"Soporte para C++/CLI"** en el Visual Studio Installer.
4. Presiona **Ctrl + Shift + B** para compilar la solución y descargar las abstracciones de .NET necesarias u optimizar los binarios.
5. Presiona **F5** (o el botón *Depurador Local de Windows*) para iniciar el formulario interactivo.

## 🔒 Estructura y Seguridad
Para mantener el repositorio limpio y seguro:
* El archivo `.gitignore` ha sido configurado profesionalmente para omitir archivos binarios pesados (como la carpeta `x64`, `Debug`, y archivos `.user` o de la base de datos de Visual Studio `.vs`).
* La gestión de datos es puramente lógica en memoria RAM; no requiere gestión de bases de datos externas ni credenciales frágiles.
