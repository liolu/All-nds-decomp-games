/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a55bc();                            /* extern */
void *func_020a56b0();                              /* extern */
M2C_UNK func_020a7298();                   /* extern */
M2C_UNK func_020a7524();                   /* extern */
M2C_UNK func_020a7538();   /* extern */
M2C_UNK func_020a84a8(); /* extern */
M2C_UNK func_020a84f0();   /* extern */
M2C_UNK func_020a86d4();                   /* extern */
s32 func_020ad150();                                /* extern */
s32 func_020aea10();                                /* extern */
extern M2C_UNK data_020e4b00;
extern M2C_UNK data_020e4b04;
extern M2C_UNK data_020f2dc0;
extern M2C_UNK data_020f2dc8;
extern M2C_UNK func_020a8650;
extern M2C_UNK func_020a867c;
extern M2C_UNK func_020a86bc;
extern M2C_UNK func_020a86cc;
extern M2C_UNK func_020a86d0;

void func_020a86d8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_r4;
    void *temp_r5;
    void *temp_r7;

    func_020a55bc();
    M2C_FIELD(&data_020f2dc0, s32 *, 0) = arg0;
    M2C_FIELD(&data_020f2dc0, s32 *, 4) = func_020ad150();
    func_020a7524(&data_020f2dc8);
    func_020a7538(&data_020f2dc8, &data_020e4b00, 3);
    if (func_020aea10() == 1) {
        temp_r7 = func_020a56b0();
        temp_r4 = temp_r7 + 0x40;
        temp_r5 = func_020a56b0() + 0x48;
        func_020a84f0(&data_020f2dc8, &func_020a867c, 0x682);
        temp_r1 = M2C_FIELD(temp_r7, s32 *, 0x40);
        if ((temp_r1 != -1) && (temp_r1 != 0)) {
            temp_r2 = M2C_FIELD(temp_r5, s32 *, 0);
            if ((temp_r2 != -1) && (temp_r2 != 0)) {
                func_020a84a8(&data_020f2dc8, 0, temp_r2, M2C_FIELD(temp_r5, s32 *, 4), temp_r1, M2C_FIELD(temp_r4, s32 *, 4),
                              &func_020a8650, NULL);
            }
        }
    } else {
        func_020a86d4(&data_020f2dc8);
    }
    if (2 & M2C_FIELD(&data_020f2dc8, s32 *, 0x14)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020a84f0(&data_020f2dc8, &func_020a86bc, -1);
        func_020a84a8(&data_020f2dc8, 0, 0, 0, 0, 0, &func_020a86cc, &func_020a86d0);
    }
    func_020a7298(&data_020e4b04);
}
