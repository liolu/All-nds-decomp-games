#include "m2c.h"

M2C_UNK func_020096c8(); /* extern */
M2C_UNK func_0200cb4c();   /* extern */
M2C_UNK func_02013858();                    /* extern */
M2C_UNK func_02013888();                         /* extern */
M2C_UNK func_02013898();                         /* extern */
M2C_UNK func_02013b38();                         /* extern */
M2C_UNK func_02013c04(); /* extern */
extern M2C_UNK data_020e059c;
extern M2C_UNK data_020e06e0;
extern M2C_UNK data_020e06e4;
extern M2C_UNK data_020e0af0;
extern M2C_UNK data_020e0b04;
extern M2C_UNK data_020f1508;

void func_02009914(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r2;
    s8 temp_ip;
    s8 temp_r0;
    s8 temp_r2;
    void *temp_r1;

    if (M2C_FIELD(arg0, s8 *, 0x3D9) != -1) {
        temp_r2 = M2C_FIELD(arg0, s8 *, 0x3D8);
        temp_r5 = *((M2C_UNK *) ((s8 *) &data_020e06e4 + (temp_r2 * 8)));
        if ((s32) temp_r2 >= 0) {
            func_0200cb4c(&data_020f1508, &data_020e0af0, *((M2C_UNK *) ((s8 *) &data_020e06e0 + (temp_r2 * 8))));
            func_02013888(temp_r5);
            func_02013b38(temp_r5);
        }
        func_020096c8(1, &data_020e059c, 0);
        var_r2 = 7;
        do {
            temp_r1 = arg0 + var_r2;
            temp_r0 = M2C_FIELD(temp_r1, s8 *, 0x3D9);
            var_r2 -= 1;
            M2C_FIELD(temp_r1, s8 *, 0x3DA) = temp_r0;
        } while (var_r2 > 0);
        M2C_FIELD(arg0, s8 *, 0x3DA) = (s8) M2C_FIELD(arg0, s8 *, 0x3D8);
        M2C_FIELD(arg0, s8 *, 0x3D8) = (s8) M2C_FIELD(arg0, s8 *, 0x3D9);
        M2C_FIELD(arg0, s8 *, 0x3D9) = -1;
        temp_ip                      = M2C_FIELD(arg0, s8 *, 0x3D8);
        temp_r5_2                    = *((M2C_UNK *) ((s8 *) &data_020e06e4 + (temp_ip * 8)));
        func_0200cb4c(&data_020f1508, &data_020e0b04, *((M2C_UNK *) ((s8 *) &data_020e06e0 + (temp_ip * 8))));
        func_02013858(temp_r5_2, M2C_FIELD(arg0, s32 *, 0x428));
    }
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020e06e4 + (M2C_FIELD(arg0, s8 *, 0x3D8) * 8)));
    func_02013c04(temp_r4, 0, 0, 1);
    func_02013898(temp_r4);
    func_02013c04(temp_r4, 1, 0, 1);
    func_02013b38(temp_r4);
}
