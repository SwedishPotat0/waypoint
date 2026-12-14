# Waypoint

**Note that all testing happens whit vim as the configured editor to open up files in**

Waypoint is a CLI tool for fast file navigation through bookmarks, tags & groups in a terminal centric workflow.

Have you ever forgotten where a file in your project is located? Then Waypoint could be for you, instead of having to remember file-paths you can instead open your files through memorable names.

![](https://github.com/SwedishPotat0/waypoint/blob/main/waypoint.gif)

## Table of content

- [Why use waypoint?](#why-use-waypoint)
- [How to install](#how-to-install)
- [How to configure waypoint](#how-to-configure-waypoint)
- [Local waypoints](#local-waypoints)
- [Linking local waypoints](#linking-local-waypoints)
- [Colored tags](#colored-tags)
- [How to use waypoint](#how-to-use-waypoint)
- [Roadmap](#roadmap)

## Why use waypoint?
So why use waypoint if you already use tools like fzf?
fzf is designed to fuzzy search across your filesystem, quickly helping you find files based on potential matches.
Waypoint takes another approach, it lets you assign memorable, persistent names to files and access them instantly by said names.

## How to install

**Support on Windows and Mac is currently untested.**

**Their is currently no downloadebale executebale shiped, so you need to compile it yourself, but it is shiped whit a compile.sh file that will compile if ro you**

Requirements: g++
<details>
<summary>Manual Install</summary>

To install Waypoint on unix you need to clone the repo, compile it and then place it in `/usr/local/bin` to make it globally callable.

```bash
git clone https://github.com/SwedishPotat0/waypoint
cd waypoint
g++ *.cpp -o waypoint
sudo mv waypoint /usr/local/bin/waypoint
```

And now you should be able to call `waypoint` in your terminal.
</details>

<details>
<summary>Automatic Install</summary>

You can do a automated install of waypoint by running the `install.sh`

```bash
git clone https://github.com/SwedishPotat0/waypoint
cd waypoint
bash install.sh
```
</details>

After installing waypoint try to run `waypoint` in your terminal to allow it to generate necessary files.

After first run you will find all default Waypoint files in `~/.waypoint`, you can modify these manually (not recommended), but be sure to keep to the file-formatting that Waypoint has automatically made, otherwise it could break things.

## How to configure waypoint

A config file for waypoint exsists in ~/.waypoint/config.txt

Currently the only option to configure is what editor waypoint should open your files in, by default the editor will be set to vim.    

## Local waypoints

There are two "types" of waypoints, local and global, global waypoints can be used nearly anywhere on your system, while local waypoints can only be accsesd in the directory where it exsists.

To creat local waypoints you begin whit runing the `init` command to initilise a local waypoint directory, then you navigate these waypoints like the global ones.

### Linking local waypoints

Thru the `link` command can you link a directory where you have local waypoints whit the command `waypoint link project path` and then accses them anywhere whit `waypoint open project:file` or if you want to open all files you can use `waypoint open project:all` 

## Coloerd tags

You can have colord tags by having a colors.txt in the .waypoint/ directory and follow the format [tagname]=[color]
You can also use the color command to give tags a color
The currenty supported colors are:

* red

* yellow

* green

* blue

It's also possibale to remove colors from tags using the uncolor command.

## How to use Waypoint

Waypoint has a selection of simple commands, these are:

* Add - Adds a file-path with a short name to your bookmarks
    
    Example:
    ``` bash
    waypoint add main ~/Documents/project1/main.cpp
    ```

* Open - Opens your files in a text editor

    Example:
    ```bash
    waypoint open main
    ```

* List - List bookmarks that match the given parameter 

    Example:
    ```bash
    waypoint list all 
    ```

    Output:
    ```bash
    main ~/Documents/project1/main.cpp
    ```

    **Accepted filters:**
    
    * all - list all waypoint
    
    * name - list all waypoints whit a matching name
    
    * tag - list all waypoints whit a matching tag

    * linked - list all linked directories

* Tag - Tags a bookmark with the given tag

    Example:
    ```bash
    waypoint tag main important
    ```

* Remove - Removes the targeted bookmark from waypoint 

    Example:
    ```bash
    waypoint remove main
    ```

* Init - Makes a local waypoint directory in your current directory allowing the use of local waypoints
    
    Example:
    ```bash
    waypoint init
    ```

* Help - prints out explinations for waypoints commands

* Untag - Removes one or all tags from a waypoint

    Example:
    ```bash
    waypoint untag main
    ```
    Removes all tags from main
        
     Example:
    ```bash
    waypoint untag main important
    ```
    Removes the tag important from main

* Rename - Rename a waypoint

    Example:
    ```bash
    waypoint rename oldname newname
    ```

* Link - Links a project local waypoint directory to your global waypoints

    Example:
    ```bash
    waypoint link project path
    ```

* Color - set the color of a tag

    Example:
    ```bash
    waypoint color header red
    ```

* Uncolor - removes the color of a tag

    Example:
    ```bash
    waypoint uncolor header
    ```

<details>
<summary>Planned Commands</summary>

* Group - Group together files that for example belong to the same project 

    Example:
    ```bash
    waypoint group main project1
    ```

* Jump - Jump to the location of the bookmark in your filesystem 

    Example:
    ```bash
    waypoint jump main
    ```

* Sort - Reogranises waypoints based on parametera

    Example:
    ```bash
    waypoint sort tag:header bottom
    ```
    Supported filter flags:
    
    - tag
    - name

    Supported sort flags:
    
    - top
    - bottom

</details>

## Roadmap

- [ ] Implement All listed commands under planned commands

- [ ] Implement all planned parameters for list

    - [x] Name

    - [x] Tag

    - [ ] Group

- [ ] Make list function for names/tags/groups that contain the filter term and not just a exact match

- [x] Add waypoint config file
    - [ ] Expand configuration options

- [x] Create Vim plugin - See [waypoint.vim](https://github.com/SwedishPotat0/waypoint.vim)

- [x] Add project specific waypoint files
    - [x] Make it possibale to link local waypoints to global waypoints for easier accses
    - [x] Make it possibale to accses global waypoints when in a directory whit local waypoints

- [x] Add check for link command to check if there is a local waypoint directory

- [x] Add ability to open all in a linked directory

- [x] Make it possibale to have colored tags / waypoints
    - [x] Make it so that you don't have to interface whit the colors.txt to set colors for tags
        - [ ] Make color command mopre robust
