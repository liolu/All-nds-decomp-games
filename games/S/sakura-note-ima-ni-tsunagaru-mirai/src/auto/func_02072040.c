#include "m2c.h"

void func_0203c850();
M2C_UNK func_0206f4d0();                            /* extern */
extern M2C_UNK data_021bca48;

void func_02072040(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r6;

    if (arg1 == 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x4F4);
        if (temp_r1 != -1) {
            func_0203c850(&data_021bca48, temp_r1);
            M2C_FIELD(arg0, s32 *, 0x4F4) = -1;
        }
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x4F8);
        if (temp_r1_2 != -1) {
            func_0203c850(&data_021bca48, temp_r1_2);
            M2C_FIELD(arg0, s32 *, 0x4F8) = -1;
        }
    }
    var_r6 = 0;
    do {
        if (((struct { u8 p[0x4FC]; s32 v[1]; } *) (arg0))->v[var_r6] != 0) {
            func_0206f4d0();
            ((struct { u8 p[0x4FC]; s32 v[1]; } *) (arg0))->v[var_r6] = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 4);
}
