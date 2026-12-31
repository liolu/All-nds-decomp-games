#include "m2c.h"

void func_02059610();
s32 func_0205c7b4();
void func_0205cd1c(s32 arg0, s32 arg1) {
    s32 sp0[2];
    s32 var_r4;
    u32 temp_r0;

    if (((u32) (M2C_FIELD(arg1, s32 *, 0x7C) << 7) >> 0x1F) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02059610(arg0, sp0);
    temp_r0 = M2C_FIELD(arg1, u32 *, 0x78);
    switch (temp_r0) {
    default:
        break;
    case 0:
    case 8:
        if (var_r4 == 0) {
            func_0205c7b4(arg0, 0x11);
        } else {
            M2C_FIELD(arg0, s32 *, 0x714) = 0;
            func_0205c7b4(arg0, 0x14);
        }
        break;
    case 9:
        M2C_FIELD(arg0, s32 *, 0x714) = 1;
        func_0205c7b4(arg0, 0x14);
        break;
    case 3:
    case 10:
        M2C_FIELD(arg0, s32 *, 0x714) = 3;
        func_0205c7b4(arg0, 0x14);
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x714) = 5;
        func_0205c7b4(arg0, 0x14);
        break;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x714) = 5;
        func_0205c7b4(arg0, 0x14);
        break;
    case 2:
    case 5:
    case 6:
    case 11:
        M2C_FIELD(arg0, s32 *, 0x714) = 7;
        func_0205c7b4(arg0, 0x14);
        break;
    case 7:
        M2C_FIELD(arg0, s32 *, 0x714) = 8;
        func_0205c7b4(arg0, 0x10);
        break;
    }
    if (var_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x714) = (s32) (M2C_FIELD(arg0, s32 *, 0x714) + 1);
    }
}
