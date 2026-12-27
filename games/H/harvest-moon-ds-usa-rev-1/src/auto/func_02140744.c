#include "m2c.h"
typedef struct {
    u16 a, b;
    volatile u16 c;
} S;
typedef struct {
    u16 a;
    volatile u16 b;
} T;
extern S data_021ca0b8;
extern T data_022c9c0c;
void func_02140744(u32 mode, u32 bg, u32 dim) {
    u32 v           = *(u32 *) 0x04000000;
    u16 on          = data_021ca0b8.c;
    data_022c9c0c.b = mode;
    if (on == 0) {
        mode = 0;
    }
    *(volatile u32 *) 0x04000000 = (v & 0xfff0fff0) | (mode << 16) | bg | (dim << 3);
    if (data_022c9c0c.b == 0) {
        data_021ca0b8.c = 0;
    }
}
