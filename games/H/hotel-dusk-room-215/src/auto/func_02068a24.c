#include "m2c.h"

void func_02068a00();
s32 func_02068b34();
void func_02068754();
void func_020687bc();
void func_02068830();
void func_020688e0();
void func_0206896c();
void func_020686a4();
s32 func_020c2658();
void func_02068a24(void *arg0) {
    s16 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x1A) == 0) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x18) > 0x1F) {
        func_02068a00(arg0);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        return;
    }
    if (func_02068b34(arg0) == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, s16 *, 0x12) + 1);
    if (M2C_FIELD(arg0, s16 *, 0x12) != M2C_FIELD(arg0, s16 *, 0x10)) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    temp_r0                      = M2C_FIELD(arg0, s16 *, 0x14);
    switch (temp_r0) {
        default:
            break;
        case 9:
            func_02068754(arg0);
            break;
        case 8:
            func_020687bc(arg0);
            break;
        case 0:
            func_02068830(arg0, 1);
            break;
        case 2:
            func_02068830(arg0, 0);
            break;
        case 1:
            func_020688e0(arg0);
            break;
        case 3:
            func_0206896c(arg0);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            func_020686a4(arg0);
            break;
    }
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 1);
    func_020c2658(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s16 *, 0x16) * 2);
}
