# Music Playlist Management System

## About the Project

Hi! This is my C++ project, **Music Playlist Management System**. I made
this project to practise Data Structures and understand how a playlist
works.

This is a simple menu-based program. The user can add songs, see the
playlist, search and delete a song, and move to the next or previous
song.

## Features

-   Add a song with its ID, name and artist name
-   Display all songs in the playlist
-   Search a song using its ID
-   Delete a song using its ID
-   Play the next song
-   Play the previous song
-   Exit the program

## Data Structure Used

I used a **Circular Doubly Linked List** in this project.

Each song is stored as a node. A node contains: - Song ID - Song name -
Artist name - Previous pointer (`pre`) - Next pointer (`next`)

### Why did I use it?

-   A doubly linked list helps us move in both directions.
-   In a circular linked list, the last song is connected to the first
    song.
-   So, after the last song, we can move to the first song. Similarly,
    from the first song we can move to the last song.

## Tools Used

-   C++
-   Visual Studio Code
-   g++ compiler

## How to Run

1.  Download or clone this repository.
2.  Open the project folder in VS Code.
3.  Open the terminal in the project folder.
4.  Compile the program:

``` bash
g++ main.cpp -o playlist
```

5.  Run the program:

``` bash
.\playlist
```

## How the Program Works

When we run the program, a menu is displayed. We enter our choice and
the program performs that operation.

For example: - Choose **1** to add a song. - Choose **2** to display all
songs. - Choose **3** to search for a song. - Choose **4** to delete a
song. - Choose **5** to play the next song. - Choose **6** to play the
previous song. - Choose **7** to exit.

## What I Learned

While making this project, I practised: - Structures and classes in
C++ - Pointers - Dynamic memory allocation using `new` and `delete` -
Doubly linked lists - Circular linked lists - Insertion, searching,
deletion and traversal

## Conclusion

This project helped me understand how a Circular Doubly Linked List can
be used in a real-life example like a music playlist. I also got
practice with pointers and basic linked-list operations.

------------------------------------------------------------------------

**Project:** Music Playlist Management System\
**Language:** C++
