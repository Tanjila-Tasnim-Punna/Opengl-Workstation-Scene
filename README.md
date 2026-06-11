# OpenGL Workstation Scene

A 2D workstation/office desk illustration developed using **C++**, **OpenGL**, and **GLUT**. The project demonstrates the use of fundamental computer graphics concepts such as polygon rendering, circle generation, line drawing, coordinate transformations, and scene composition.

## Preview

The scene contains:

- Computer monitor
- Desk lamp
- Office desk/table
- Books and coffee mug
- Character sitting behind the monitor
- Wall decorations
- Analog clock
- Circular background design
- Decorative cables and workspace elements

## Features

- Pure OpenGL immediate-mode rendering
- Custom circle generation using the Midpoint Circle Algorithm
- Polygon-based object construction
- 2D graphics rendering
- Simple and beginner-friendly OpenGL project
- Single-file implementation

## Technologies Used

- C++
- OpenGL
- GLUT (OpenGL Utility Toolkit)

## Graphics Concepts Implemented

### Midpoint Circle Algorithm
The circular background and clock outline are created using the Midpoint Circle Algorithm.

### Primitive Objects
The scene is constructed using:

- `GL_POINTS`
- `GL_LINES`
- `GL_LINE_LOOP`
- `GL_LINE_STRIP`
- `GL_POLYGON`

### Coordinate System

```cpp
gluOrtho2D(-400, 400, -400, 400);
