# STB Procedural Demo

A simple C project demonstrating how to use [stb libraries](https://github.com/nothings/stb) for procedural generation and image writing.

## Libraries Used
- `stb_perlin.h`: For Perlin noise generation.
- `stb_image_write.h`: For saving images as PNG.
- `stb_easy_font.h`: For basic text rendering (included in headers).

## How to Build
Ensure you have `gcc` and `make` installed.

```bash
make
```

## How to Run
- `./noise_gen`: Generates `noise.png` (grayscale Perlin noise).
- `./stb_demo`: Generates `stb_demo.png` (colorful procedural background).
