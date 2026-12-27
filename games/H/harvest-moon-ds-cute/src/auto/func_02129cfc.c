#include "m2c.h"
typedef struct {
    u16 a, b;
    volatile u16 c;
} S;
typedef struct {
    u16 a;
    volatile u16 b;
} T;
extern S data_021cddc8;
extern T data_022d0780;
void func_02129cfc(u32 mode, u32 bg, u32 dim) {
    u32 v           = *(u32 *) 0x04000000;
    u16 on          = data_021cddc8.c;
    data_022d0780.b = mode;
    if (on == 0) {
        mode = 0;
    }
    *(volatile u32 *) 0x04000000 = (v & 0xfff0fff0) | (mode << 16) | bg | (dim << 3);
    if (data_022d0780.b == 0) {
        data_021cddc8.c = 0;
    }
}
