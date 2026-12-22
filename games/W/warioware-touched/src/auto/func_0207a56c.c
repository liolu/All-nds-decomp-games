/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02078700();                                /* extern */
extern s32 data_0226d730;
extern s32 data_0226d734;

void func_0207a56c(void) {
    s32 temp_r0;

    temp_r0       = func_02078700();
    data_0226d734 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_0226d730 = 0x06894000;
            return;
        case 0x20:
            data_0226d730 = 0x06890000;
            return;
    }
}
