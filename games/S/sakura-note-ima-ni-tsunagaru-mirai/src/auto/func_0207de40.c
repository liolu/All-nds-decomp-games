#include "m2c.h"

s32 func_0203c76c();
void func_0203ea8c();
void func_0203ea9c();
extern M2C_UNK data_021bca48;

void func_0207de40(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r1 = ((struct { u8 p[0x24]; s32 v[1]; } *) (arg0))->v[var_r5];
        if (temp_r1 >= 0) {
            temp_r0 = func_0203c76c(&data_021bca48, temp_r1);
            if (temp_r0 != 0) {
                if (arg1 == 1) {
                    func_0203ea8c(temp_r0);
                } else {
                    func_0203ea9c(temp_r0);
                }
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
