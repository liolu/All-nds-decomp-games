/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02019178();                                /* extern */
M2C_UNK func_02019964();                      /* extern */
M2C_UNK func_0201a150();                      /* extern */
M2C_UNK func_0201a198();                      /* extern */
M2C_UNK func_0201a1ac();                      /* extern */
M2C_UNK func_0201a1b0();                      /* extern */
M2C_UNK func_0201a1f8();                      /* extern */
M2C_UNK func_0201a224();                      /* extern */
M2C_UNK func_0201a24c();                      /* extern */
M2C_UNK func_0201a300();                      /* extern */
M2C_UNK func_0201a320();                      /* extern */
M2C_UNK func_0201a398();                      /* extern */

void func_02019ad4(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x928) = (s32) (M2C_FIELD(arg0, s32 *, 0x928) + 1);
    if ((M2C_FIELD(arg0, u32 *, 8) != 0xA) && ((u32) (func_02019178() - 8) <= 2U)) {
        M2C_FIELD(arg0, u32 *, 8) = 7U;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
        case 1:
            func_0201a198(arg0);
            break;
        case 2:
            func_0201a1ac(arg0);
            break;
        case 3:
            func_0201a1b0(arg0);
            break;
        case 4:
            func_0201a1f8(arg0);
            break;
        case 5:
            func_0201a224(arg0);
            break;
        case 6:
            func_0201a24c(arg0);
            break;
        case 7:
            func_0201a320(arg0);
            break;
        case 8:
            func_0201a300(arg0);
            break;
        case 10:
            func_02019964(arg0);
            break;
    }
    if (func_02019178() == 5) {
        func_0201a398(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x37) != 0) {
            func_0201a150(arg0);
        }
    }
}
