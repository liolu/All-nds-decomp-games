/* compiler: 2.0/sp1p5 -O4,p -flag no-opt_common_subs */
#include "m2c.h"

extern "C" {

M2C_UNK func_0206005c(...);             /* extern */
s8 func_020cb5a4(...);                          /* extern */
M2C_UNK func_02130740(...); /* extern */
M2C_UNK func_02131a8c(...);                      /* extern */
extern M2C_UNK data_022c7b4c;

void func_0205fdb8(s8 *arg0) {
    s8 temp_r0;
    s8 temp_r0_3;
    s8 temp_r1;
    s8 temp_r0_4;
    s8 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s8 *, 0x33D1);
    if (temp_r0 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x32A0) != 0) {
            func_02131a8c(arg0 + 0x32A0);
            func_02130740(&data_022c7b4c, 0, 0, arg0 + 0x3290, 0);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x33D1) = (s8) (temp_r0 - 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, s8 *, 0x33D2);
    if (temp_r0_2 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x32D0) != 0) {
            func_02131a8c(arg0 + 0x32D0);
            func_02130740(&data_022c7b4c, 0, 0, arg0 + 0x32C0, 0);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x33D2) = (s8) (temp_r0_2 - 1);
    }
    temp_r1 = M2C_FIELD(arg0, s8 *, 0x33D3);
    if (temp_r1 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x3300) != 0) {
            func_02131a8c(arg0 + 0x3300);
            func_02130740(&data_022c7b4c, 0, 0, arg0 + 0x32F0, 0);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x33D3) = (s8) (temp_r1 - 1);
    }
    temp_r0_3 = M2C_FIELD(arg0, s8 *, 0x33D4);
    if (temp_r0_3 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x3330) != 0) {
            func_02131a8c(arg0 + 0x3330);
            func_02130740(&data_022c7b4c, 0, 0, arg0 + 0x3320, 0);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x33D4) = (s8) (temp_r0_3 - 1);
    }
    temp_r0_4 = M2C_FIELD(arg0, s8 *, 0x33D5);
    if (temp_r0_4 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x3360) != 0) {
            func_02131a8c(arg0 + 0x3360);
            func_02130740(&data_022c7b4c, 0, 0, arg0 + 0x3350, 0);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x33D5) = (s8) (temp_r0_4 - 1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x32B7) == 0) {
        func_0206005c(arg0, 0);
        M2C_FIELD(arg0, s8 *, 0x33D1) = func_020cb5a4(0x3C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x32E7) == 0) {
        func_0206005c(arg0, 1);
        M2C_FIELD(arg0, s8 *, 0x33D2) = func_020cb5a4(0x3C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x3317) == 0) {
        func_0206005c(arg0, 2);
        M2C_FIELD(arg0, s8 *, 0x33D3) = func_020cb5a4(0x3C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x3347) == 0) {
        func_0206005c(arg0, 3);
        M2C_FIELD(arg0, s8 *, 0x33D4) = func_020cb5a4(0x3C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x3377) != 0) {
        return;
    }
    func_0206005c(arg0, 4);
    M2C_FIELD(arg0, s8 *, 0x33D5) = func_020cb5a4(0x3C);
}
}
