#include "m2c.h"

M2C_UNK func_0205151c();                      /* extern */
M2C_UNK func_02051748();    /* extern */
M2C_UNK func_02051990();             /* extern */
M2C_UNK func_0205268c();                         /* extern */
M2C_UNK func_0205cabc();                         /* extern */
s32 func_0205ff60();                          /* extern */
M2C_UNK func_0205ff74();                      /* extern */
M2C_UNK func_02087e20();                      /* extern */
M2C_UNK func_02088ce4();                      /* extern */
M2C_UNK func_02091498();             /* extern */
s32 func_020953fc();                             /* extern */
M2C_UNK func_02095b38();                      /* extern */
M2C_UNK func_02095f8c();                      /* extern */
M2C_UNK func_02097520();                            /* extern */
s32 func_0209be04();                             /* extern */
M2C_UNK func_0209c878();                    /* extern */
s32 _fadd();                    /* extern */
extern s32 data_020fdbc4;
extern M2C_UNK data_02104738;

void func_0204dc0c(void *arg0) {
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r1;
    s32 temp_r0;
    s8 var_r1;

    func_0205268c(arg0 + 0x4F8);
    func_0205268c(arg0 + 0x4FC);
    func_0205cabc(arg0 + 0x500);
    temp_r0 = func_020953fc(arg0 + 0x60C);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6D8) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6D8) = 1;
    }
    if (temp_r0 == 3) {
        func_02051990(arg0, 0);
        func_02051990(arg0, 1);
    }
    func_02095f8c(arg0 + 0x6DC);
    func_0205ff74(arg0 + 0x84C);
    if (func_0205ff60(arg0 + 0x84C) != 0) {
        func_02051748(arg0, 0, 1);
    }
    func_02088ce4(arg0 + 0x41C);
    func_02095b38(arg0 + 0x5D0);
    if (M2C_FIELD(arg0, s32 *, 0x5C8) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x168);
        if (temp_r0_2 == 1) {
            func_02091498(arg0 + 0xBE4, 0);
            func_02087e20(arg0 + 0x2EC);
            data_020fdbc4 = _fadd(data_020fdbc4, 0x3FC00000);
            func_0209c878(func_0209be04(M2C_FIELD(arg0, s32 *, 0x1050) + 0x1B8), data_020fdbc4);
            if (M2C_FIELD(&data_02104738, u8 *, 0x36) != 0) {
                M2C_FIELD(&data_02104738, u8 *, 0x36) = 0U;
                func_02097520();
                data_020fdbc4 = 0;
            }
        } else if (temp_r0_2 == 0) {
            func_02091498(arg0 + 0xBE4, 0);
            func_02087e20(arg0 + 0x2EC);
        }
        func_0205151c(arg0);
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x162);
    if (temp_r1 == 0x0) {
        temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x168);
        if (temp_r0_3 == 0) {
            func_02091498(arg0 + 0x8A4, 0);
            func_02091498(arg0 + 0xBE4, 0);
            func_02087e20(arg0 + 0x1BC);
            func_02087e20(arg0 + 0x2EC);
        } else if (temp_r0_3 == 1) {
            func_02091498(arg0 + 0xBE4, 0);
            func_02091498(arg0 + 0x8A4, 0);
            func_02087e20(arg0 + 0x2EC);
            func_02087e20(arg0 + 0x1BC);
        }
        func_0205151c(arg0);
        return;
    } else if (temp_r1 == 0x2) {
        func_02091498(arg0 + 0xBE4, 0);
        func_02087e20(arg0 + 0x2EC);
        func_0205151c(arg0);
        return;
    } else if (temp_r1 == 0x1) {
        func_02091498(arg0 + 0xBE4, 0);
        func_02087e20(arg0 + 0x2EC);
        func_0205151c(arg0);
        return;
    } else if (temp_r1 == 0xFF) {
        func_02091498(arg0 + 0xBE4, 0);
        func_02087e20(arg0 + 0x2EC);
        func_0205151c(arg0);
        return;
    }
}
