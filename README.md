# Computer Graphics Coursework (2021)

C++ programs using **OpenGL (GLUT)** from my Computer Graphics university course (2021). The projects were built with Code::Blocks on Windows.

## What's inside

| Folder | Description |
|---|---|
| `midterm/Project` | Seven scene projects, each its own Code::Blocks project: `city`, `game train`, `hill`, `hill town`, `rain village`, `ship`, `village` |
| `finalterm/Final Project` | **Industrial View with Windmill**: an animated scene (details below) |
| `finalterm/Lab Task` | Lab exercises: car, moving car, fan rotation, moving animation, rotation, and window size |
| `finalterm/Self Practice` | Practice programs for basic shapes: points, lines, rectangle, triangle, polygon, and a combined structure |

## Final project: Industrial View with Windmill
A group project. The animated scene includes:
- A falling sun and rising moon, with day and night views
- Moving clouds, a moving boat, and a rotating windmill
- A car and a truck whose speed is controlled from the keyboard
- Hills, a river, a bridge, roads, buildings, trees, and grass

**Controls**
| Key | Action |
|---|---|
| Space | Start, then show the end screen |
| `a` / `d` | Slow down / speed up the truck |
| `k` / `j` | Slow down / speed up the car |
| Enter | Exit |

## What I practiced
- Creating a GLUT window and drawing with OpenGL primitives (points, lines, triangles, quads, polygons, triangle fans)
- Colors and transformations (translate and rotate)
- Timer-based animation
- Keyboard input

## How to run
These projects are for **Windows**, with Code::Blocks, MinGW, and GLUT installed.
1. Open a `.cbp` file (for example `midterm/Project/city/city.cbp`) in Code::Blocks.
2. Build and run.

`Final Project.cpp` and the lab and practice files have no project file. Create a new Code::Blocks GLUT project and add the file, or compile it from the command line, for example:
```bash
g++ "Final Project.cpp" -o final -lglut32 -lopengl32 -lglu32 -lwinmm
```

## Note
University coursework from 2021, kept here as a record of my learning.