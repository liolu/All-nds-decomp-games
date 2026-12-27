/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021497dc();                                /* extern */
extern s32 data_022ed210;
extern s32 data_022ed214;

void func_0214a8ac(void) {
    s32 temp_r0;

    temp_r0       = func_021497dc();
    data_022ed214 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_022ed210 = 0x06894000;
            return;
        case 0x20:
            data_022ed210 = 0x06890000;
            return;
    }
}
