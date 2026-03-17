// mem.c
void* memcpy(void* dest, const void* src, unsigned long len){
    unsigned char *d = dest;
    const unsigned char *s = src;
    for(unsigned long i=0;i<len;i++) d[i]=s[i];
    return dest;
}

void* memset(void* dest, int value, unsigned long len){
    unsigned char *d = dest;
    unsigned char val = (unsigned char)value;
    for(unsigned long i=0;i<len;i++) d[i]=val;
    return dest;
}
