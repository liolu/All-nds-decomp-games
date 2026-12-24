/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0202bfe4();
s32 func_0202bdf4();
M2C_UNK func_0202ec14();                     /* extern */

void func_0205d2a4(void) {
    s32 temp_r5;
    s32 temp_r4;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    if (M2C_FIELD(temp_r5, u16 *, 0x48) == 0) {
        if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 0) < 0x66U) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 0) > 0x96U) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 2) > 0x78U) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 2) < 0x68U) {
            return;
        }
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x30), s32 *, 0x20) = 1;
        M2C_FIELD(temp_r5, u16 *, 0x48)                           = 1U;
        M2C_FIELD(temp_r5, u16 *, 0x4C)                           = (u16) M2C_FIELD(temp_r4, u16 *, 2);
        return;
    }
    if (M2C_FIELD(temp_r5, u16 *, 0x48) == 1) {
        if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
            M2C_FIELD(temp_r5, u16 *, 0x48)                           = 0U;
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x30), s32 *, 0x20) = 3;
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 2) < (u32) M2C_FIELD(temp_r5, u16 *, 0x4C)) {
            M2C_FIELD(temp_r5, u16 *, 0x48)                           = 0U;
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x30), s32 *, 0x20) = 3;
            return;
        }
        if (((u32) M2C_FIELD(temp_r4, u16 *, 0) >= 0x66U) && ((u32) M2C_FIELD(temp_r4, u16 *, 0) <= 0x96U)) {
            if ((u32) M2C_FIELD(temp_r4, u16 *, 2) >= 0xA0U) {
                func_0202bfe4(M2C_FIELD(temp_r5, s32 *, 0x34), 7);
                M2C_FIELD(temp_r5, u16 *, 0x48) = 2U;
            }
            M2C_FIELD(temp_r5, u16 *, 0x4C) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
            return;
        }
        M2C_FIELD(temp_r5, u16 *, 0x48)                           = 0U;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x30), s32 *, 0x20) = 3;
        return;
    }
    M2C_FIELD(temp_r5, u16 *, 0x4E) = (u16) (M2C_FIELD(temp_r5, u16 *, 0x4E) + 1);
    if (M2C_FIELD(temp_r5, u16 *, 0x4E) == 0x18) {
        func_0202ec14(0x42);
    }
    if (func_0202bdf4(M2C_FIELD(temp_r5, s32 *, 0x34)) == 0) {
        return;
    }
    M2C_FIELD(temp_r5, u16 *, 0x4E)                           = 0U;
    M2C_FIELD(temp_r5, u16 *, 0x48)                           = 0U;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x30), s32 *, 0x10) = 1;
    M2C_FIELD(temp_r5, s32 *, 0x44)                           = (s32) (M2C_FIELD(temp_r5, s32 *, 0x44) + 1);
}
