/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0202bfe4();
s32 func_0202bdf4();
M2C_UNK func_0202ec14();                     /* extern */

void func_0206be8c(void) {
    s32 temp_r5;
    s32 temp_r4;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    if (M2C_FIELD(temp_r5, u16 *, 0x50) == 0) {
        if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 0) > 0x50U) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 0) < 0x40U) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 2) < 0x30U) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 2) > 0x60U) {
            return;
        }
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1C), s32 *, 0x20) = 1;
        M2C_FIELD(temp_r5, u16 *, 0x50)                           = 1U;
        M2C_FIELD(temp_r5, u16 *, 0x52)                           = (u16) M2C_FIELD(temp_r4, u16 *, 0);
        return;
    }
    if (M2C_FIELD(temp_r5, u16 *, 0x50) == 1) {
        if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
            M2C_FIELD(temp_r5, u16 *, 0x50)                           = 0U;
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1C), s32 *, 0x20) = 3;
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 0) < (u32) M2C_FIELD(temp_r5, u16 *, 0x52)) {
            M2C_FIELD(temp_r5, u16 *, 0x50)                           = 0U;
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1C), s32 *, 0x20) = 3;
            return;
        }
        if (((u32) M2C_FIELD(temp_r4, u16 *, 2) >= 0x30U) && ((u32) M2C_FIELD(temp_r4, u16 *, 2) <= 0x60U)) {
            if ((u32) M2C_FIELD(temp_r4, u16 *, 0) >= 0x78U) {
                func_0202bfe4(M2C_FIELD(temp_r5, s32 *, 0x20), 0);
                func_0202bfe4(M2C_FIELD(temp_r5, s32 *, 0x28), 1);
                func_0202ec14(0x21);
                M2C_FIELD(M2C_FIELD(temp_r5, s32 *, 0x20), s16 *, 0x1A) = 0x1F;
                M2C_FIELD(temp_r5, u16 *, 0x50)                         = 2U;
            }
            M2C_FIELD(temp_r5, u16 *, 0x52) = (u16) M2C_FIELD(temp_r4, u16 *, 0);
            return;
        }
        M2C_FIELD(temp_r5, u16 *, 0x50)                           = 0U;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1C), s32 *, 0x20) = 3;
        return;
    }
    if (func_0202bdf4(M2C_FIELD(temp_r5, s32 *, 0x20)) == 0) {
        return;
    }
    M2C_FIELD(temp_r5, s16 *, 0x56)                           = 0;
    M2C_FIELD(temp_r5, u16 *, 0x50)                           = 0U;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1C), s32 *, 0x20) = 5;
    M2C_FIELD(temp_r5, s32 *, 0x44)                           = (s32) (M2C_FIELD(temp_r5, s32 *, 0x44) + 1);
}
