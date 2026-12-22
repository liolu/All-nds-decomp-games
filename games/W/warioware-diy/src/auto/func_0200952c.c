/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 *func_020099ec();                               /* extern */

void func_0200952c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    u16 *temp_r0;

    temp_r0 = func_020099ec();
    if (M2C_FIELD(arg0, u16 *, 0xE) == 1) {
        var_r1 = 1;
    } else {
        var_r1 = 2;
    }
    switch (var_r1) {                               /* irregular */
        case 1:
            return;
        case 2:
            *temp_r0 = (*temp_r0 & ~0xF000) | ((arg3 << 0xC) & 0xF000);
            return;
    }
}
