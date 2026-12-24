# Ceometry_Dash_PlusPlus

<div align="center">

<img source="C:\Users\danie\source\repos\Ceometry_Dash_PlusPlus\Markdown attachments\ArrowStudios_badge.png">
<img source="C:\Users\danie\source\repos\Ceometry_Dash_PlusPlus\Markdown attachments\cppCertified.png">

</div>

## Introduction

This repo contains my recreation of Geometry Dash in C++ using [Immediate 2D](https://github.com/npiegdon/immediate2d) as the graphical stack.
This is a school project.

## Get started
### Binary-only download
Binaries get generated and zipped with the resources by [GitHub Actions](https://github.com/TheHectoret/Ceometry_Dash_PlusPlus/actions) on every **push** to **master**. 
Select a succesful run and download the artifact.
### Repository clone
#### Prerequisites
1. Have Visual Studio (VS Code via pretty heavy project modifications) downloded
2. An internet connection (whatever you're using now should be enough)
3. A computer more powerful than a potato
--- 
In order to **clone this repo**, you can **run**

``` Shell
git clone https://github.com/TheHectoret/Ceometry_Dash_PlusPlus.git
```

**in a shell**.
OR you can clone it using Visual Studio's integrated system:

<img source="C:\Users\danie\source\repos\Ceometry_Dash_PlusPlus\Markdown attachments\screenshotVS.png" align="center">
## Project structure
I've organized this project as much as I could.

It should look something like this:

``` File_tree
Project root (.slnx and GitHub stuff)
└─── Ceometry_Dash_PlusPlus
	 ├─── resources
	 │	  ├─── audio (all audio files)
	 │    ├─── fonts (all font files)
	 │    └─── images (all images, static and animated)
	 └─── Literally all source files + Visual Studio stuff
```
"*audio*" and "*images*" are again divided into more subfolders, depending on **where** such files are going to be used
## Disclaimer
This project is **Windows only**, since thats the only thing that Immediate2D supports.
If you desire anything that works natively for Linux, macOS or one of the BSDs, ask an AI (like Mistral Vibe or Claude) to adapt the original immediate2d.h to your platform.

I also recommend this if you would like to add to it a certain feature, like fullscreen.
## Roadmap / milestones
You can see this project's milestone at the [GitHub Milestones](https://github.com/TheHectoret/Ceometry_Dash_PlusPlus/milestones) (they are still getting put down :( ).
## License
See [insert link here]

---
This README was written by a human.