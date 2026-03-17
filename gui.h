#ifndef GUI_H
#define GUI_H

#include "bmp.h"
#include <stdint.h>

// 绘制单个像素
void draw_pixel(int x,int y,uint32_t color);

// 绘制 BMP
void draw_bmp(BMPImage *bmp, int x0,int y0);

// 鼠标键盘事件处理
void process_input(void);

#endif
