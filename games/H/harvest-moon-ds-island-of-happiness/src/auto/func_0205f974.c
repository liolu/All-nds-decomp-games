#include "m2c.h"

M2C_UNK func_0205efec();        /* extern */
M2C_UNK func_0205fae4();                      /* extern */
s32 func_0205ff74();                          /* extern */
s32 func_020603f8();                             /* extern */
s32 func_0206087c();                    /* extern */
s32 func_02085828();                                /* extern */
s32 func_020a47d0();                             /* extern */
s32 func_020a4834();                                /* extern */

void func_0205f974(void *arg0) {
    if (func_02085828() == 0) {
        if (func_0206087c(arg0 + 0x9C, 1) != 0) {
            return;
        }
        if (func_020603f8(arg0 + 0x84) != 0) {
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0xD6) == 0) && (M2C_FIELD(arg0, s32 *, 0x54) != 0) && (func_020a4834() != 0)) {
            func_0205efec(arg0, func_020a47d0(M2C_FIELD(arg0, s32 *, 0x54)), 1);
            M2C_FIELD(arg0, u8 *, 0xD6) = 1U;
            M2C_FIELD(arg0, u8 *, 0xD7) = 0U;
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0xD7) != 0) {
            return;
        }
        if (func_0205ff74(arg0 + 0x5C) == 0) {
            return;
        }
        func_0205efec(arg0, 8, 1);
        M2C_FIELD(arg0, u8 *, 0xD6) = 0U;
        M2C_FIELD(arg0, u8 *, 0xD7) = 1U;
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xD6) != 0) && (M2C_FIELD(arg0, s32 *, 0x54) != 0)) {
        if (func_020a4834() == 0) {
            func_0205fae4(arg0);
            return;
        }
        goto block_20;
    }
block_20:
    if (M2C_FIELD(arg0, u8 *, 0xD7) == 0) {
        return;
    }
    if (func_0205ff74(arg0 + 0x5C) != 0) {
        return;
    }
    func_0205fae4(arg0);
}
