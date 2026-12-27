/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02141ba8();                                /* extern */
extern s32 data_022c1ff0;
extern s32 data_022c1ff4;

void func_02142c78(void) {
    s32 temp_r0;

    temp_r0       = func_02141ba8();
    data_022c1ff4 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_022c1ff0 = 0x06894000;
            return;
        case 0x20:
            data_022c1ff0 = 0x06890000;
            return;
    }
}
