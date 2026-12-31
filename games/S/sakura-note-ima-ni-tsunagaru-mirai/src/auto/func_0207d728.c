#include "m2c.h"

void func_0207d1c4();
void func_0207d2d0();
void func_0207d358();
void func_0207cf18();
void func_0207d728(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x20);
    switch (temp_r1) {
    default:
        break;
    case 0:
        M2C_FIELD(arg0, u32 *, 0x20) = 1U;
        break;
    case 2:
        M2C_FIELD(arg0, u32 *, 0x20) = 3U;
        break;
    case 3:
        if (M2C_FIELD(arg0, s32 *, 0x60) == 1) {
            func_0207d1c4(arg0);
            func_0207d2d0(arg0);
        }
        func_0207d358(arg0);
        break;
    case 4:
        func_0207cf18(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x1C) == 1) {
            M2C_FIELD(arg0, u32 *, 0x20) = 5U;
        } else {
            M2C_FIELD(arg0, u32 *, 0x20) = 1U;
        }
        break;
    case 5:
        M2C_FIELD(arg0, u32 *, 0x20) = 6U;
        break;
    case 6:
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
}
