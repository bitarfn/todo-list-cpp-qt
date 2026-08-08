# TODO List

A desktop TODO List application developed in C++ and Qt as an academic final project for the Advanced Programming course at the University of Isfahan.

## Overview

The project was designed to apply object-oriented programming concepts and fundamental data structures in a graphical desktop application.

The application provides a user-oriented workflow with registration and login screens, a private main window, and the ability to create separate task lists.

## Features

### User Management
- User registration with name, last name, email, and password
- Login with email and password
- Input validation for required fields and email format

### Lists
- Create separate TODO lists
- Assign a name to each list
- Support for list colors in the UI
- List-oriented organization of tasks

### Task/Data Model
- `Task` class for representing TODO items
- `List` class for representing task lists
- Template-style custom `LinkedList` structure for storing tasks
- Overloaded `<<` operator for adding a task to a list
- Equality comparison and removal operations for the linked list

### Graphical Interface
- Qt Widgets-based desktop GUI
- Separate Qt Designer forms for login, signup, main window, and list creation
- Custom styles for buttons, labels, input fields, and windows

## Technologies

- **C++**
- **Qt / Qt Widgets**
- **Qt Designer**
- **Object-Oriented Programming**
- **Custom Linked List**
- **Git / GitHub**

## Project Structure

- `user.*` — user data and user-owned lists
- `task.*` — TODO task model
- `list.*` — TODO list model
- `linkedlist.h` — custom linked-list implementation
- `login.*` — login window and authentication flow
- `signup.*` — account registration
- `privatemainwindow.*` — authenticated user's main window
- `addlist.*` — list creation
- `gettime.h` — date/time utility functions
- `*.ui` — Qt Designer UI forms
- `resources.qrc` — Qt resource configuration
- `image/` — application image resources

## Academic Context

According to the project specification, the application was intended to demonstrate concepts learned in the Advanced Programming course, including object-oriented programming, modular functions, custom linked-list usage, operator overloading, and Git/GitHub-based development.

The specification also required a Qt-based graphical interface and defined additional TODO-list functionality such as starred tasks, reminders, task descriptions, completion status, task assignment, filtered task views, and PDF export.

This repository contains the submitted project source code and is presented as an academic project.

## Build

Open `ToDoList.pro` with Qt Creator and configure the project with a compatible Qt kit. Then build and run the application.

## Note

This is an academic desktop application and is not intended to be a production task-management system.
