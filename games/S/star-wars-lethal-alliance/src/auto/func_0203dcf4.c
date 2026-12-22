#include "m2c.h"

M2C_UNK func_02019d34();                            /* extern */
M2C_UNK func_0203dda8();             /* extern */
M2C_UNK func_0203de88();                      /* extern */
M2C_UNK func_0203f044();                    /* extern */

void func_0203dcf4(void *arg0, s32 arg1) {
    func_02019d34();
    M2C_FIELD(arg0, s32 *, 0xF4)  = (s32) (M2C_FIELD(arg0, s32 *, 0xF4) + arg1);
    M2C_FIELD(arg0, u32 *, 0x140) = (u32) (M2C_FIELD(arg0, u32 *, 0x140) + arg1);
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x124) - 1) > 1U) {
        return;
    }
    if (((u32) M2C_FIELD(arg0, u32 *, 0x140) >= (u32) M2C_FIELD(arg0, u32 *, 0x144)) && (M2C_FIELD(arg0, u8 *, 0x148) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x148) = 1U;
        func_0203de88(arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD8) != 0) {
        M2C_FIELD(arg0, s8 *, 0xCE)  = 0;
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x124) == 3) {
            return;
        }
        func_0203f044(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x12C));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x124) == 1) {
        return;
    }
    func_0203dda8(arg0, 1);
}
