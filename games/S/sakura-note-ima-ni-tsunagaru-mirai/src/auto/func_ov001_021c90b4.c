/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02057adc(void *arg0, s32 arg1);
void *func_0205791c(void *arg0, s32 arg1, s32 arg2);
void func_ov001_021c4c34(void *arg0, s32 arg1, s32 arg2);
void func_02057e90(void *arg0, s32 arg1);
s32 func_02057e2c(void *arg0);
void func_0205c800(void *arg0, s32 arg1);

void func_ov001_021c90b4(u8 *arg0) {
    switch (M2C_FIELD(arg0, u32 *, 0x67C)) {
    case 6:
        M2C_FIELD(arg0, s8 *, 0x354) = (s8) (1);
        func_02057adc(arg0, 0);
        return;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x87C) == 0 || M2C_FIELD(arg0, s32 *, 0x87C) == 1) {
            goto other;
        }
        if (M2C_FIELD(arg0, s32 *, 0x87C) != 2) {
            goto other;
        }
        func_0205791c(arg0, 0, 0x24);
        func_ov001_021c4c34(arg0, 2, 2);
        goto done;
    other:
        func_0205791c(arg0, 0, 0x24);
    done:
        func_02057e90(arg0, 0x1000);
        if (func_02057e2c(arg0) < 0x1000) {
            M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (4U);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x354) = (s8) (6);
        func_02057adc(arg0, 1);
        M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (2U);
        return;
    case 2:
        M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (3U);
        return;
    case 3:
        M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (5U);
        return;
    case 4:
        func_0205c800(arg0, 0x16);
        return;
    case 5:
        func_0205c800(arg0, 1);
        return;
    case 0:
        return;
    }
    return;
}
