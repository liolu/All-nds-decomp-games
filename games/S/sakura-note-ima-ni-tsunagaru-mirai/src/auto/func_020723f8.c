#include "m2c.h"

void func_02076038();
void func_0203c850();
extern M2C_UNK data_021bca48;

void func_020723f8(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r7;
    s32 var_r7_2;

    func_02076038(arg0, arg1);
    var_r7 = 0;
    do {
        temp_r1 = ((struct { u8 p[0x438]; s32 v[1]; } *) (arg0))->v[var_r7];
        if (temp_r1 >= 0) {
            func_0203c850(&data_021bca48, temp_r1);
            ((struct { u8 p[0x438]; s32 v[1]; } *) (arg0))->v[var_r7] = -1;
        }
        var_r7 += 1;
    } while (var_r7 < 0x20);
    var_r7_2 = 0;
    do {
        temp_r1_2 = ((struct { u8 p[0x4D8]; s32 v[1]; } *) (arg0))->v[var_r7_2];
        if (temp_r1_2 >= 0) {
            func_0203c850(&data_021bca48, temp_r1_2);
            ((struct { u8 p[0x4D8]; s32 v[1]; } *) (arg0))->v[var_r7_2] = -1;
        }
        var_r7_2 += 1;
    } while (var_r7_2 < 2);
}
