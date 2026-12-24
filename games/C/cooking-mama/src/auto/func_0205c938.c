/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0202ac30();                 /* extern */
M2C_UNK func_0202ec14();                     /* extern */

s32 func_0205c938(void) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r0_5;
    void *temp_r2;

    temp_r4 = func_0202f368();
    temp_r5 = func_0206e770();
    if (M2C_FIELD(temp_r4, u16 *, 0x54) == 0) {
        temp_r0_6 = func_0202ac30(M2C_FIELD(temp_r4, void **, 0x20), 0);
        if (temp_r0_6 == 0) {
            return temp_r0_6;
        }
        M2C_FIELD(temp_r4, u16 *, 0x54)                        = 1U;
        M2C_FIELD(temp_r4, u16 *, 0x56)                        = (u16) M2C_FIELD(temp_r5, u16 *, 0);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 6) = 0x6C;
        temp_r0_5                                              = M2C_FIELD(temp_r4, void **, 0x48);
        M2C_FIELD(temp_r0_5, s32 *, 0x20)                      = 1;
        return (s32) temp_r0_5;
    }
    if (M2C_FIELD(temp_r4, u16 *, 0x54) == 1) {
        if (M2C_FIELD(temp_r5, u16 *, 4) == 1) {
            temp_r0_4 = M2C_FIELD(temp_r5, u16 *, 0) - M2C_FIELD(temp_r4, u16 *, 0x56);
            if (temp_r0_4 <= 0x18) {
                return temp_r0_4;
            }
            func_0202ec14(0x68);
            M2C_FIELD(temp_r4, u16 *, 0x54) = 2U;
            return 2;
        }
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 6) = 0x68;
        M2C_FIELD(temp_r4, u16 *, 0x54)                        = 0U;
        temp_r0_3                                              = M2C_FIELD(temp_r4, void **, 0x48);
        M2C_FIELD(temp_r0_3, s32 *, 0x20)                      = 3;
        return (s32) temp_r0_3;
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) += 1;
    temp_r2 = M2C_FIELD(temp_r4, void **, 0x20);
    M2C_FIELD(temp_r2, s16 *, 6) += 2;
    temp_r3 = M2C_FIELD(temp_r4, s32 *, 0x64) * 0x1F;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 0x1A) =
        (s16) (0x1F - ((s32) (temp_r3 + ((u32) (temp_r3 >> 4) >> 0x1B)) >> 5));
    temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 0x64);
    if (temp_r0_2 != 0x20) {
        return temp_r0_2;
    }
    M2C_FIELD(temp_r4, u16 *, 0x54) = 0U;
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x4C) += 1;
    temp_r0                         = M2C_FIELD(temp_r4, void **, 0x48);
    M2C_FIELD(temp_r0, s32 *, 0x20) = 4;
    return (s32) temp_r0;
}
