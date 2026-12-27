#include "m2c.h"
extern struct {
    s32 mode;
    u32 base;
    s32 off;
} data_022bf02c;
s32 func_02136ad8(void);
void func_0213780c(void) {
    s32 m              = func_02136ad8();
    data_022bf02c.mode = m;
    switch (m) {
        case 0:
            break;
        case 0x10:
            data_022bf02c.base = 0x06880000;
            data_022bf02c.off  = 0;
            break;
        case 0x40:
            data_022bf02c.base = 0x06894000;
            data_022bf02c.off  = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_022bf02c.base = 0x6890000;
            data_022bf02c.off  = 0;
            break;
    }
}
