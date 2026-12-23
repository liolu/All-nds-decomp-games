/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205ad50();                        /* extern */
extern M2C_UNK func_02015ecc;

void func_0202e818(void *arg0, s32 arg1) {
    u32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x94) = 1;
    M2C_FIELD(arg0, u32 *, 0xA4) = (u32) ((u32) (M2C_FIELD(arg0, s32 *, 0x80) << 0xB) >> 0x1B);
    M2C_FIELD(arg0, u32 *, 0xA0) = (u32) M2C_FIELD(arg0, u32 *, 0xA4);
    M2C_FIELD(arg0, u32 *, 0x9C) = (u32) M2C_FIELD(arg0, u32 *, 0xA0);
    M2C_FIELD(arg0, u32 *, 0x98) = (u32) M2C_FIELD(arg0, u32 *, 0x9C);
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0xB0);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 1;
    if (M2C_FIELD(arg0, u32 *, 0x98) == 0) {
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xA8) = 0;
        M2C_FIELD(arg0, u32 *, 0xA0) = (u32) M2C_FIELD(arg0, u32 *, 0x98);
        M2C_FIELD(arg0, u32 *, 0xA4) = 0U;
        M2C_FIELD(arg0, u32 *, 0x9C) = (u32) M2C_FIELD(arg0, u32 *, 0x98);
    } else if (M2C_FIELD(arg0, u32 *, 0xA0) != 0) {
        M2C_FIELD(arg0, u32 *, 0xA0)      = 0U;
        M2C_FIELD(arg0, u32 *, 0x9C)      = (u32) M2C_FIELD(arg0, u32 *, 0x98);
        M2C_FIELD(arg0, u32 *, 0xA4)      = (u32) (0 - M2C_FIELD(arg0, u32 *, 0x9C));
        M2C_FIELD(arg0, s32 *, 0xA8)      = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0xB8) = &func_02015ecc;
        M2C_FIELD(arg0, s32 *, 0xB0)      = 1;
        if (M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
            var_r0 = M2C_FIELD(arg0, u32 *, 0xA4);
            if ((s32) var_r0 < 0) {
                var_r0 = 0 - var_r0;
            }
            M2C_FIELD(arg0, s32 *, 0xB4) = func_0205ad50(var_r0, M2C_FIELD(arg0, s32 *, 0xAC));
        }
        if (M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
            M2C_FIELD(arg0, u32 *, 0xA4) = 0U;
            M2C_FIELD(arg0, u32 *, 0xA0) = (u32) M2C_FIELD(arg0, u32 *, 0xA4);
            M2C_FIELD(arg0, u32 *, 0x9C) = (u32) M2C_FIELD(arg0, u32 *, 0xA0);
            M2C_FIELD(arg0, u32 *, 0x98) = (u32) M2C_FIELD(arg0, u32 *, 0x9C);
            M2C_FIELD(arg0, s32 *, 0xB0) = 0;
            M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0xB0);
            M2C_FIELD(arg0, s32 *, 0xA8) = 0;
            M2C_FIELD(arg0, s32 *, 0xAC) = 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
}
