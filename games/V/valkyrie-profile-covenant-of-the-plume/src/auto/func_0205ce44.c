/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02000e44();
void func_0205fb5c();
void func_020642b0();
s32 func_0205ce44(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    u8 temp_r0_2;
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, void **, 0x30) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    temp_r4                      = M2C_FIELD(arg0, u16 *, 0x4E);
    if ((s32) temp_r4 >= (s32) M2C_FIELD(arg0, u16 *, 0x4C)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        return 0;
    }
    temp_r5                        = *(s32 *) (M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 * 4));
    M2C_FIELD(arg0, void **, 0x30) = temp_r5;
    if (temp_r5 != 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_r5, s32 *, 4);
        temp_r0                      = M2C_FIELD(temp_r5, s32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 0x38) = temp_r0;
        if (temp_r0 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x34), s16 *, 0x14) = (s16) func_02000e44(
                M2C_FIELD(temp_r5, s32 *, 8), M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x3C), u16 *, 0x18) << 0xC);
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x34), s16 *, 0x16) = (s16) M2C_FIELD(temp_r5, s32 *, 0x14);
        } else {
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x34), s16 *, 0x14) = (s16) func_02000e44(
                M2C_FIELD(temp_r5, s32 *, 8) - 0xC, M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x3C), u16 *, 0x18) << 0xC);
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x34), s16 *, 0x16) = 0;
            M2C_FIELD(arg0, s32 *, 0x34)                              = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 8);
        }
        M2C_FIELD(arg0, u16 *, 0x4E) = (u16) (M2C_FIELD(arg0, u16 *, 0x4E) + 1);
    }
    func_0205fb5c(arg0 + 0x14, temp_r4, arg1);
    if (temp_r5 != 0) {
        temp_r0_2 = M2C_FIELD(arg1, u8 *, 0x16);
        if (temp_r0_2 == 0) {
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 0;
        } else if (temp_r0_2 == 5) {
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 2;
        } else if (temp_r0_2 == 1) {
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
        }
        func_020642b0(temp_r5, M2C_FIELD(arg1, s32 *, 0x10));
    }
    return 1;
}
