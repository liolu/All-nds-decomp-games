/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02068258();                                /* extern */
extern s32 data_022b82c0;
extern s32 data_022b82c4;

void func_02069f98(void) {
    s32 temp_r0;

    temp_r0       = func_02068258();
    data_022b82c4 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_022b82c0 = 0x06894000;
            return;
        case 0x20:
            data_022b82c0 = 0x06890000;
            return;
    }
}
