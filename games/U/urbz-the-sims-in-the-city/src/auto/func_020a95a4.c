/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f34();            /* extern */
M2C_UNK func_02001c48();     /* extern */
s32 func_0200e04c();                                /* extern */
M2C_UNK func_0200e0ec();                            /* extern */
void *func_0206941c();                              /* extern */
M2C_UNK func_0207dc08(); /* extern */

s32 func_020a95a4(void *arg0, M2C_UNK arg1, u16 arg2) {
    M2C_UNK sp4;
    u32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0206941c();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u16 *, 4) = arg2;
        if (func_0200e04c() != 0) {
            func_0200e0ec();
        }
        temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 4) - 0x67;
        switch (temp_r0_2) {
            default:
                break;
            case 2:
                M2C_FIELD(arg0, s8 *, 0x38) = 0x47;
                M2C_FIELD(arg0, s8 *, 0x39) = 2;
                break;
            case 3:
                M2C_FIELD(arg0, s8 *, 0x38) = 8;
                M2C_FIELD(arg0, s8 *, 0x39) = 0;
                break;
            case 1:
                M2C_FIELD(arg0, s8 *, 0x38) = 5;
                M2C_FIELD(arg0, s8 *, 0x39) = 0;
                break;
            case 0:
                M2C_FIELD(arg0, s8 *, 0x38) = 0x11;
                M2C_FIELD(arg0, s8 *, 0x39) = 0;
                break;
            case 4:
                M2C_FIELD(arg0, s8 *, 0x38) = 6;
                M2C_FIELD(arg0, s8 *, 0x39) = 0;
                break;
            case 5:
                M2C_FIELD(arg0, s8 *, 0x38) = 0xA;
                M2C_FIELD(arg0, s8 *, 0x39) = 0;
                break;
        }
        func_02001c48(M2C_FIELD(arg0, s32 *, 0x24), 0, &sp4);
        func_0207dc08(arg1, &sp4, temp_r0 + 9, 3, 1);
        func_02000f34(arg1, 0xA);
        return 1;
    }
    return 0;
}
