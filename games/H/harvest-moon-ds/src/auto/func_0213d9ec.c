#include "m2c.h"
typedef struct {
    u16 a, b;
    volatile u16 c;
} S;
typedef struct {
    u16 a;
    volatile u16 b;
} T;
extern S data_021c7300;
extern T data_022c6d48;
void func_0213d9ec(u32 mode, u32 bg, u32 dim) {
    u32 v           = *(u32 *) 0x04000000;
    u16 on          = data_021c7300.c;
    data_022c6d48.b = mode;
    if (on == 0) {
        mode = 0;
    }
    *(volatile u32 *) 0x04000000 = (v & 0xfff0fff0) | (mode << 16) | bg | (dim << 3);
    if (data_022c6d48.b == 0) {
        data_021c7300.c = 0;
    }
}
