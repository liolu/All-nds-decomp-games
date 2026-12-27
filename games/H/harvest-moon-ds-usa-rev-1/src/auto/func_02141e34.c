#include "m2c.h"
extern struct {
    s32 mode;
    u32 base;
    s32 off;
} data_022c9c2c;
s32 func_02141100(void);
void func_02141e34(void) {
    s32 m              = func_02141100();
    data_022c9c2c.mode = m;
    switch (m) {
        case 0:
            break;
        case 0x10:
            data_022c9c2c.base = 0x06880000;
            data_022c9c2c.off  = 0;
            break;
        case 0x40:
            data_022c9c2c.base = 0x06894000;
            data_022c9c2c.off  = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_022c9c2c.base = 0x6890000;
            data_022c9c2c.off  = 0;
            break;
    }
}
