#define STB_PERLIN_IMPLEMENTATION
#include "stb_perlin.h"

#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int width = 512;
    int height = 512;
    int channels = 1; // Grayscale
    unsigned char* data = (unsigned char*)malloc(width * height * channels);

    if (!data) {
        fprintf(stderr, "Could not allocate memory\n");
        return 1;
    }

    printf("Generating Perlin noise...\n");

    for (int y = 0; y < height; ++y) {
        for (int x = 0; x < width; ++x) {
            // Generate noise value between -1.0 and 1.0
            float nx = (float)x / width;
            float ny = (float)y / height;
            
            // Multiple octaves of noise for a "cloudy" look
            float noise = 0;
            float frequency = 4.0f;
            float amplitude = 1.0f;
            for(int i = 0; i < 6; ++i) {
                noise += stb_perlin_noise3(nx * frequency, ny * frequency, 0, 0, 0, 0) * amplitude;
                frequency *= 2.0f;
                amplitude *= 0.5f;
            }

            // Map to 0-255
            int val = (int)((noise * 0.5f + 0.5f) * 255.0f);
            if (val < 0) val = 0;
            if (val > 255) val = 255;
            
            data[y * width + x] = (unsigned char)val;
        }
    }

    printf("Saving noise.png...\n");
    if (stbi_write_png("noise.png", width, height, channels, data, width * channels)) {
        printf("Successfully saved noise.png\n");
    } else {
        fprintf(stderr, "Failed to save noise.png\n");
    }

    free(data);
    return 0;
}
