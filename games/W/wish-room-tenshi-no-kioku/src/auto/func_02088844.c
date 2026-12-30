#include "m2c.h"

s32 func_020078ec();
void func_02083984();
s32 func_02007d1c();
extern M2C_UNK data_020e200c;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;

void func_02088844(void *arg0) {
    u32 temp_r0;

    func_020078ec(&data_020fdf08);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
        case 7:
            if (M2C_FIELD(&data_020fdf08, s32 *, 0x60) != 0) {
                return;
            }
            M2C_FIELD(arg0, void **, 0x54) = arg0;
            func_02083984(&data_020fea78,
                          (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e200c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                          (s32) (s16) (M2C_FIELD(arg0, s32 *, 0) + 0x64), arg0 + 0x58, -1, -1);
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
