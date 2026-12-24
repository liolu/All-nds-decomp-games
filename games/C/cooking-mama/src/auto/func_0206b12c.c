/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0202ec14();
void func_0202bda4();
M2C_UNK func_0202c03c();                /* extern */
M2C_UNK func_0202ebc4();                     /* extern */

s32 func_0206b12c(void) {
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r0_11;
    u16 temp_r0_10;
    u16 temp_r1;
    s32 temp_r2;
    s32 temp_r0_9;
    s32 temp_r0_8;
    u16 temp_r0_7;
    u16 temp_r0_6;
    void *temp_r0_5;
    u16 temp_r2_2;
    s32 temp_r3;
    void *temp_r0_4;
    u16 temp_r1_2;
    u16 temp_r0_3;
    void *temp_r0_2;
    void *var_r0;
    void *temp_r0;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    if (M2C_FIELD(temp_r5, s32 *, 0x34) == 0) {
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x24), s32 *, 0x20) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x2C) + 4);
    }
    M2C_FIELD(temp_r5, s32 *, 0x34) += 1;
    temp_r0_11 = M2C_FIELD(temp_r5, s32 *, 0x3C);
    if (temp_r0_11 == 0) {
        temp_r0_10 = M2C_FIELD(temp_r4, u16 *, 4);
        if (temp_r0_10 != 1) {
            return (s32) temp_r0_10;
        }
        temp_r1   = M2C_FIELD(temp_r4, u16 *, 0);
        temp_r2   = (M2C_FIELD(temp_r5, s32 *, 0x2C) * 0x10) + 0x60;
        temp_r0_9 = temp_r2 - 0x18;
        if ((s32) temp_r1 < temp_r0_9) {
            return temp_r0_9;
        }
        temp_r0_8 = temp_r2 + 0x18;
        if ((s32) temp_r1 > temp_r0_8) {
            return temp_r0_8;
        }
        temp_r0_7 = M2C_FIELD(temp_r4, u16 *, 2);
        if ((u32) temp_r0_7 > 0x30U) {
            return (s32) temp_r0_7;
        }
        if ((u32) temp_r0_7 < 0x20U) {
            return (s32) temp_r0_7;
        }
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x24), s32 *, 0x20) = 1;
        M2C_FIELD(temp_r5, s32 *, 0x3C)                           = 1;
        temp_r0_6                                                 = M2C_FIELD(temp_r4, u16 *, 2);
        M2C_FIELD(temp_r5, u16 *, 0x42)                           = temp_r0_6;
        return (s32) temp_r0_6;
    }
    if (temp_r0_11 == 1) {
        if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
            M2C_FIELD(temp_r5, s32 *, 0x3C)   = 0;
            temp_r0_5                         = M2C_FIELD(temp_r5, void **, 0x24);
            M2C_FIELD(temp_r0_5, s32 *, 0x20) = 3;
            return (s32) temp_r0_5;
        }
        temp_r2_2 = M2C_FIELD(temp_r4, u16 *, 2);
        temp_r3   = (M2C_FIELD(temp_r5, s32 *, 0x2C) * 0x10) + 0x60;
        if ((s32) temp_r2_2 < (s32) (s16) M2C_FIELD(temp_r5, u16 *, 0x42)) {
            M2C_FIELD(temp_r5, s32 *, 0x3C)   = 0;
            temp_r0_4                         = M2C_FIELD(temp_r5, void **, 0x24);
            M2C_FIELD(temp_r0_4, s32 *, 0x20) = 3;
            return (s32) temp_r0_4;
        }
        temp_r1_2 = M2C_FIELD(temp_r4, u16 *, 0);
        if (((s32) temp_r1_2 >= (s32) (temp_r3 - 0x18)) && ((s32) temp_r1_2 <= (s32) (temp_r3 + 0x18))) {
            if ((u32) temp_r2_2 >= 0x98U) {
                func_0202ec14(0x7D, temp_r1_2, temp_r2_2);
                M2C_FIELD(temp_r5, s32 *, 0x3C) = 2;
                M2C_FIELD(temp_r5, s32 *, 0x38) = 1;
            }
            temp_r0_3                       = M2C_FIELD(temp_r4, u16 *, 2);
            M2C_FIELD(temp_r5, u16 *, 0x42) = temp_r0_3;
            return (s32) temp_r0_3;
        }
        M2C_FIELD(temp_r5, s32 *, 0x3C)   = 0;
        temp_r0_2                         = M2C_FIELD(temp_r5, void **, 0x24);
        M2C_FIELD(temp_r0_2, s32 *, 0x20) = 3;
        return (s32) temp_r0_2;
    }
    M2C_FIELD(temp_r5, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x38) = 0;
    func_0202bda4(M2C_FIELD(temp_r5, s32 *, 0x1C));
    func_0202ebc4(0x3E);
    func_0202c03c(M2C_FIELD(temp_r5, s32 *, 0x1C), 6);
    M2C_FIELD(M2C_FIELD(temp_r5, s32 *, 0x1C), s16 *, 0x1A) = 0x10;
    M2C_FIELD(temp_r5, s32 *, 0x28)                         = 2;
    M2C_FIELD(temp_r5, s32 *, 0x2C) += 1;
    if (M2C_FIELD(temp_r5, s32 *, 0x2C) == 5) {
        M2C_FIELD(temp_r5, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x30) += 1;
        if (M2C_FIELD(temp_r5, s32 *, 0x30) == 4) {
            var_r0                          = (void *) 4;
            M2C_FIELD(temp_r5, s32 *, 0x28) = 4;
        } else {
            var_r0                         = M2C_FIELD(temp_r5, void **, 0x20);
            M2C_FIELD(var_r0, s16 *, 0x1A) = 0x1F;
        }
        return (s32) var_r0;
    }
    temp_r0                         = M2C_FIELD(temp_r5, void **, 0x20);
    M2C_FIELD(temp_r0, s16 *, 0x1A) = 0x1F;
    return (s32) temp_r0;
}
