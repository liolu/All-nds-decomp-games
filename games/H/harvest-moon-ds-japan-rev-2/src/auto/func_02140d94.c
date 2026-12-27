/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0213fcc4();                                /* extern */
extern s32 data_022c04b4;
extern s32 data_022c04b8;

void func_02140d94(void) {
    s32 temp_r0;

    temp_r0       = func_0213fcc4();
    data_022c04b8 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_022c04b4 = 0x06894000;
            return;
        case 0x20:
            data_022c04b4 = 0x06890000;
            return;
    }
}
