#include "bmp.h"

BMPImage load_bmp(void *efi_file_buffer, unsigned long size){
    BMPImage bmp = {0,0,0};
    if(!efi_file_buffer || size < 54) return bmp;

    unsigned char *data = (unsigned char*)efi_file_buffer;
    bmp.width  = data[18] | (data[19]<<8);
    bmp.height = data[22] | (data[23]<<8);
    int offset  = data[10] | (data[11]<<8);
    bmp.pixels = (uint32_t*) (data + offset);

    return bmp;
}
