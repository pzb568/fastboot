#include "efi.h"
#include "bmp.h"
#include "gui.h"
#include "mem.h"   // 只 include 一次 memcpy/memset

// 模拟 load_file 函数（实际 UEFI 中使用 EFI_SIMPLE_FILE_SYSTEM_PROTOCOL 打开文件）
void* load_file(const char* path, unsigned long *size){
    if(size) *size = 0;
    return 0; // 返回 BMP 缓冲区指针
}

EFI_STATUS efi_main(EFI_HANDLE ImageHandle, void *SystemTable){
    unsigned long size;
    void *file_buf = load_file("/icons/bg.bmp",&size);
    BMPImage background = load_bmp(file_buf,size);

    draw_bmp(&background,0,0);

    while(1){
        process_input();
        // 自动扫描 EFI 分区启动
    }

    return 0;
}
