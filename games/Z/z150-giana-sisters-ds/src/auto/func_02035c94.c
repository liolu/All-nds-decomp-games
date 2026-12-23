/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020177fc();            /* extern */
M2C_UNK func_02017824();          /* extern */
u32 func_02017860();                          /* extern */

u32 func_02035c94(void *arg0) {
    u32 sp4;
    u32 sp0;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return func_02017860(arg0 + 0x54);
        case 1:
            func_02017824(arg0 + 0x54, &sp4, 4);
            func_020177fc(arg0 + 0x54, 0, 0);
            return sp4 >> 8;
        case 2:
            sp0 = 0;
            func_02017824(arg0 + 0x54, &sp0, 3);
            return sp0;
        default:
            return 0U;
    }
}
