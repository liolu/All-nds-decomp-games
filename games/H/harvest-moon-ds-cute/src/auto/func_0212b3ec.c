#include "m2c.h"
extern struct {
    s32 mode;
    u32 base;
    s32 off;
} data_022d07a0;
s32 func_0212a6b8(void);
void func_0212b3ec(void) {
    s32 m              = func_0212a6b8();
    data_022d07a0.mode = m;
    switch (m) {
        case 0:
            break;
        case 0x10:
            data_022d07a0.base = 0x06880000;
            data_022d07a0.off  = 0;
            break;
        case 0x40:
            data_022d07a0.base = 0x06894000;
            data_022d07a0.off  = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_022d07a0.base = 0x6890000;
            data_022d07a0.off  = 0;
            break;
    }
}
