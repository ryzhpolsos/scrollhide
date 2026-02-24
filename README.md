# scrollhide

Scrollhide is a tiny utility that hides that annoying scrollbar in the Windows console (conhost.exe).

## Usage

To hide all scrollbars:
```
scrollhide.exe
```
or
```
scrollhide.exe hide
```

To show all scrollbars:
```
scrollhide.exe show
```

To hide only horizontal/vertical scrollbar:
```
scrollhide.exe hide horizontal
scrollhide.exe hide vertical
```

To show only horizontal/vertical scrollbar:
```
scrollhide.exe show horizontal
scrollhide.exe hide vertical
```

## Building
You'll need a Mingw-w64 build (i prefer portable [w64devkit](https://github.com/skeeto/w64devkit)) to build scrollhide.

```
git clone https://github.com/ryzhpolsos/scrollhide
cd scrollhide
make
```

## License
This project is developed and distributed under [The MIT License](https://github.com/ryzhpolsos/scrollhide/blob/main/LICENSE).
