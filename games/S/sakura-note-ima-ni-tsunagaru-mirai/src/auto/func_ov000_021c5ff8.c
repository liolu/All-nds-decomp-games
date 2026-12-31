#include "m2c.h"

s32 func_0202f084();
void func_0202ee88();
void func_0203c88c();
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021bca48;

void func_ov000_021c5ff8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r6;
    s32 var_r6_2;

    var_r6 = 0;
    do {
        temp_r1 = ((struct { u8 p[0x60]; s32 v[1]; } *) (arg0))->v[var_r6];
        if ((temp_r1 != 0) && (func_0202f084(&data_020b0580, temp_r1) != 0)) {
            func_0202ee88(&data_020b0580, ((struct { u8 p[0x60]; s32 v[1]; } *) (arg0))->v[var_r6]);
        }
        var_r6 += 1;
    } while (var_r6 < 8);
    var_r6_2 = 0;
    do {
        temp_r1_2 = ((struct { u8 p[0x20]; s32 v[1]; } *) (arg0))->v[var_r6_2];
        if (temp_r1_2 != 0) {
            func_0203c88c(&data_021bca48, temp_r1_2);
        }
        var_r6_2 += 1;
    } while (var_r6_2 < 8);
}
