#include "m2c.h"

void func_02088844();
s32 func_020078ec();
s32 func_02005bb4();
void func_02083984();
void func_02005d88();
s32 func_02007d1c();
extern M2C_UNK data_020e200c;
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;

void func_020882a4(void *arg0) {
    s16 temp_r2;
    s32 temp_r4;
    s32 var_r5;
    u32 temp_r0;

    temp_r2 = M2C_FIELD(arg0, s16 *, 6);
    if ((temp_r2 == M2C_FIELD(arg0, s16 *, 8)) && (temp_r2 == 1)) {
        func_02088844(arg0);
        return;
    }
    func_020078ec(&data_020fdf08);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
        case 7:
            if (M2C_FIELD(&data_020fdf08, s32 *, 0x60) != 0) {
                return;
            }
            M2C_FIELD(arg0, void **, 0x54) = arg0;
            if ((M2C_FIELD(arg0, s16 *, 6) == 1) && (M2C_FIELD(arg0, s16 *, 8) == 0)) {
                if (*((M2C_UNK *) ((s8 *) &data_020e200c + (M2C_FIELD(arg0, s16 *, 4) * 4))) == 7) {
                    var_r5 = 1;
                } else {
                    var_r5 = 3;
                }
                temp_r4 = func_02005bb4(&data_020fde94, var_r5, 0x18000);
                func_02083984(&data_020fea78,
                              (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e200c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                              (s32) (s16) M2C_FIELD(arg0, s32 *, 0), arg0 + 0x58, -1, -1);
                func_02005d88(&data_020fde94, var_r5, temp_r4);
            } else {
                func_02083984(&data_020fea78,
                              (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e200c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                              (s32) (s16) M2C_FIELD(arg0, s32 *, 0), arg0 + 0x58, -1, -1);
            }
            func_02007d1c(&data_020fdf08, arg0 + 0x50);
            M2C_FIELD(arg0, s8 *, 0x84)  = 1;
            M2C_FIELD(arg0, u32 *, 0x18) = 0xAU;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
            return;
    }
}
