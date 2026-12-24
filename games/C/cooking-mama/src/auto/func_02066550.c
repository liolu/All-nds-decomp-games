/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
void func_0206de68();
s32 func_0202bdf4();                             /* extern */
M2C_UNK func_0202bfe4();                /* extern */
M2C_UNK func_0202ec14();                     /* extern */
s32 func_0206dc78();                         /* extern */

s32 func_02066550(void) {
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r0_8;
    s32 temp_r0_7;
    s32 temp_r0_6;
    s32 temp_r0_5;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r0_9;
    s32 temp_r0_3;
    s32 temp_r0_2;
    s32 temp_r0;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    if (M2C_FIELD(temp_r5, u16 *, 0x46) == 0) {
        func_0206de68(0xA0, 0x88, 2, -1);
        M2C_FIELD(temp_r5, u16 *, 0x46) = 1U;
    }
    temp_r0_8 = M2C_FIELD(temp_r5, u16 *, 0x40);
    if (temp_r0_8 == 0) {
        temp_r0_7 = M2C_FIELD(temp_r4, u16 *, 4);
        if (temp_r0_7 != 1) {
            return (s32) temp_r0_7;
        }
        temp_r0_6 = M2C_FIELD(temp_r4, u16 *, 0);
        if ((u32) temp_r0_6 < 0xB0U) {
            return (s32) temp_r0_6;
        }
        if ((u32) temp_r0_6 > 0xC0U) {
            return (s32) temp_r0_6;
        }
        temp_r0_5 = M2C_FIELD(temp_r4, u16 *, 2);
        if ((u32) temp_r0_5 < 0x70U) {
            return (s32) temp_r0_5;
        }
        if ((u32) temp_r0_5 > 0xA0U) {
            return (s32) temp_r0_5;
        }
        func_0206dc78(2);
        M2C_FIELD(temp_r5, u16 *, 0x40) = 1U;
        temp_r0_4                       = M2C_FIELD(temp_r4, u16 *, 0);
        M2C_FIELD(temp_r5, u16 *, 0x42) = temp_r0_4;
        return (s32) temp_r0_4;
    }
    if (temp_r0_8 == 1) {
        if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
            M2C_FIELD(temp_r5, u16 *, 0x40) = 0U;
            return func_0206dc78(1);
        }
        temp_r1 = M2C_FIELD(temp_r4, u16 *, 0);
        if ((u32) temp_r1 > (u32) M2C_FIELD(temp_r5, u16 *, 0x42)) {
            M2C_FIELD(temp_r5, u16 *, 0x40) = 0U;
            return func_0206dc78(1);
        }
        temp_r0_9 = M2C_FIELD(temp_r4, u16 *, 2);
        if (((u32) temp_r0_9 >= 0x70U) && ((u32) temp_r0_9 <= 0xA0U)) {
            if ((u32) temp_r1 <= 0x88U) {
                func_0202bfe4(M2C_FIELD(temp_r5, s32 *, 0x30), 0);
                func_0202bfe4(M2C_FIELD(temp_r5, s32 *, 0x34), 1);
                func_0202ec14(0x21);
                M2C_FIELD(temp_r5, u16 *, 0x40) = 2U;
            }
            temp_r0_3                       = M2C_FIELD(temp_r4, u16 *, 0);
            M2C_FIELD(temp_r5, u16 *, 0x42) = temp_r0_3;
            return (s32) temp_r0_3;
        }
        M2C_FIELD(temp_r5, u16 *, 0x40) = 0U;
        return func_0206dc78(1);
    }
    temp_r0_2 = func_0202bdf4(M2C_FIELD(temp_r5, s32 *, 0x30));
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    M2C_FIELD(temp_r5, u16 *, 0x46) = 0U;
    M2C_FIELD(temp_r5, u16 *, 0x40) = 0U;
    temp_r0                         = M2C_FIELD(temp_r5, s32 *, 0x3C) + 1;
    M2C_FIELD(temp_r5, s32 *, 0x3C) = temp_r0;
    return temp_r0;
}
