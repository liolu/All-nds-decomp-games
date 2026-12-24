/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
void func_0206de68();
M2C_UNK func_0202c03c();             /* extern */
M2C_UNK func_0202ec14();                     /* extern */
s32 func_0206dc78();                         /* extern */

s32 func_02069114(void) {
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r0_2;
    s32 temp_r0_6;
    s32 temp_r0_5;
    s32 temp_r0_4;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r0_7;
    s32 temp_r0;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    if (M2C_FIELD(temp_r5, s32 *, 0x58) == 0) {
        func_0206de68(0x40, 0x68, 1, -1);
        M2C_FIELD(temp_r5, s32 *, 0x58) = 1;
    }
    temp_r0_2 = M2C_FIELD(temp_r5, s32 *, 0x38);
    if (temp_r0_2 == 0) {
        temp_r0_6 = M2C_FIELD(temp_r4, u16 *, 4);
        if (temp_r0_6 != 1) {
            return (s32) temp_r0_6;
        }
        temp_r0_5 = M2C_FIELD(temp_r4, u16 *, 0);
        if ((u32) temp_r0_5 < 0x28U) {
            return (s32) temp_r0_5;
        }
        if ((u32) temp_r0_5 > 0x58U) {
            return (s32) temp_r0_5;
        }
        temp_r0_4 = M2C_FIELD(temp_r4, u16 *, 2);
        if ((u32) temp_r0_4 > 0x58U) {
            return (s32) temp_r0_4;
        }
        if ((u32) temp_r0_4 < 0x48U) {
            return (s32) temp_r0_4;
        }
        func_0206dc78(2);
        M2C_FIELD(temp_r5, s32 *, 0x38) = 1;
        temp_r0_3                       = M2C_FIELD(temp_r4, u16 *, 2);
        M2C_FIELD(temp_r5, u16 *, 0x36) = temp_r0_3;
        return (s32) temp_r0_3;
    }
    if (temp_r0_2 != 1) {
        return temp_r0_2;
    }
    if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
        M2C_FIELD(temp_r5, s32 *, 0x38) = 0;
        return func_0206dc78(1);
    }
    temp_r1 = M2C_FIELD(temp_r4, u16 *, 2);
    if ((u32) temp_r1 < (u32) M2C_FIELD(temp_r5, u16 *, 0x36)) {
        M2C_FIELD(temp_r5, s32 *, 0x38) = 0;
        return func_0206dc78(1);
    }
    temp_r0_7 = M2C_FIELD(temp_r4, u16 *, 0);
    if (((u32) temp_r0_7 >= 0x28U) && ((u32) temp_r0_7 <= 0x58U)) {
        if ((u32) temp_r1 >= 0x80U) {
            func_0202ec14(0x22);
            if ((s32) M2C_FIELD(temp_r5, s32 *, 0x40) >= 0xF) {
                func_0202c03c(M2C_FIELD(temp_r5, void **, 0x24), 0x16);
            } else {
                func_0202c03c(M2C_FIELD(temp_r5, void **, 0x20), 0x14);
                M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x24), s16 *, 0x1A) = 0;
            }
            M2C_FIELD(temp_r5, s32 *, 0x58) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x38) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x48) = 2;
        }
        temp_r0                         = M2C_FIELD(temp_r4, u16 *, 2);
        M2C_FIELD(temp_r5, u16 *, 0x36) = temp_r0;
        return (s32) temp_r0;
    }
    M2C_FIELD(temp_r5, s32 *, 0x38) = 0;
    return func_0206dc78(1);
}
