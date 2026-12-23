/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8298();              /* extern */
M2C_UNK func_020551ec();         /* extern */
M2C_UNK func_0205a840();                            /* extern */
M2C_UNK *func_0206ab28();                        /* extern */
M2C_UNK func_02088a80();                   /* extern */
extern M2C_UNK data_020c42d8;
extern M2C_UNK data_020c4300;
extern M2C_UNK data_020c4334;
extern M2C_UNK data_020c4374;
extern M2C_UNK data_020c43b4;
extern M2C_UNK data_020c4400;
extern M2C_UNK data_020c5f20;

void func_02087438(void) {
    M2C_UNK *temp_r0;

    M2C_FIELD(&data_020c42d8, s8 *, 0)     = 1;
    M2C_FIELD(&data_020c42d8, s8 *, 1)     = 0;
    M2C_FIELD(&data_020c42d8, s16 *, 4)    = 1;
    M2C_FIELD(&data_020c42d8, s8 *, 2)     = 0;
    M2C_FIELD(&data_020c42d8, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020c42d8, s32 *, 0x18) = 0;
    func_01ff8298(&data_020c4400, 0x80);
    func_020551ec(&data_020c4300, 0, 0x34);
    func_020551ec(&data_020c43b4, 0, 0x40);
    func_020551ec(&data_020c4334, 0, 0x40);
    func_020551ec(&data_020c4374, 0, 0x40);
    temp_r0                                  = func_0206ab28(9);
    M2C_FIELD(&data_020c42d8, M2C_UNK **, 8) = temp_r0;
    func_020551ec(temp_r0, 0, 9);
    func_02088a80(&data_020c5f20);
    func_0205a840();
}
