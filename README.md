# <img src="ui/pixmaps/com.github.lumenote.lumenote.svg" align="left" width="100" height="100">  <br> LumeNote

**Write and highlight PDF files.**

LumeNote is an open-source app for handwritten notes and PDF annotation. Write on PDF files, highlight text, add shapes and export your notes. It runs on Windows, GNU/Linux and macOS. No account and no login are needed. All features work offline.

## Download

All downloads are on the GitHub Releases page only:

**[Download LumeNote from GitHub Releases](https://github.com/plumbyte-dev/LumeNote/releases)**

Every release contains the ready-to-use files for each supported system:

- **Windows** - installer (`.exe`) and portable version
- **GNU/Linux** - AppImage and packages (`.deb`, `.tar.gz`)
- **macOS** - disk image (`.dmg`)

No other site, store or download page is official. If you get LumeNote from somewhere else, it is not from this project.

## Disclaimer

LumeNote is an independent, free and open-source project. It is not affiliated with, endorsed by, or connected to any other app, company, product or trademark. All product names, logos and brands are the property of their owners. LumeNote is provided as it is, without warranty. Use it at your own responsibility.

## Features

- Supports pressure-sensitive styluses and pen tablets (e.g. Wacom, Huion, XP Pen)
- Paper backgrounds for note-taking, scratch paper, or whiteboarding
- Annotate on top of PDFs
- Select text from the background PDF, copy, highlight, underline or strike it through
- Follow links from the background PDF
- Export to SVG, PNG and PDF, from the app and from the command line
- Different drawing tools (e.g. pen, highlighter) and stroke styles (e.g. solid, dotted)
- Shape drawing (line, arrow, circle, rectangle, spline)
- Set-square and compass tools for measurements, straight lines, circular arcs and radii
- Fill shape functionality
- Shape resizing and rotation
- Rotation and grid snapping for precise alignment of objects
- Input stabilization for smoother writing and drawing
- Text tool with different fonts, colors, and sizes
- Enhanced support for image insertion
- Eraser with multiple configurations
- LaTeX support (requires a working LaTeX installation) with a customizable template and a resizable editor with syntax highlighting
- Sidebar with page previews, advanced page sorting, PDF bookmarks and layers (each layer can be hidden or edited)
- Map different tools, colors and more to stylus and mouse buttons
- Customizable toolbar with multiple configurations, e.g. for portrait and landscape
- Custom color palette support using the `.gpl` format
- Page template definitions
- Bug reporting, auto-save, and auto backup tools
- Audio recording and playback next to handwritten notes
- Multi-language support (more than 20 languages)
- Plugins using Lua scripting
- No login and no account

## File format

LumeNote uses the gzipped XML file format `.xopp`. PDF files are not embedded in the file, so if the PDF is deleted, the page background is lost. LumeNote can also read `.xoj` files and export to `.xoj`.

## Building from source

- [Linux](readme/LinuxBuild.md)
- [macOS](readme/MacBuild.md)
- [Windows](readme/WindowsBuild.md)
- [Windows on ARM (not officially supported)](readme/WindowsBuildArm.md)

## Contributing

See [CONTRIBUTING.md](./CONTRIBUTING.md).

## License

LumeNote is free software under the GNU General Public License v2 or later. See [LICENSE](./LICENSE). The project keeps the copyright notices and the license of the open-source code it is based on.
