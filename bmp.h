#ifndef BMP_H
#define BMP_H

#include <stdint.h>

typedef struct {
    uint32_t width;
    uint32_t height;
    uint32_t *pixels;
} BMPImage;

// 加载 BMP
BMPImage load_bmp(void *efi_file_buffer, unsigned long size);

#endif
