#include "gui.h"

void draw_pixel(int x,int y,uint32_t color){
    // 使用 UEFI GOP 绘制像素
}

void draw_bmp(BMPImage *bmp,int x0,int y0){
    if(!bmp || !bmp->pixels) return;
    for(int i=0;i<bmp->height;i++){
        for(int j=0;j<bmp->width;j++){
            draw_pixel(x0+j, y0+i, bmp->pixels[i*bmp->width+j]);
        }
    }
}

void process_input(void){
    // 光标左右选择 + 回车启动 + 鼠标点击
}
