#include "m2c.h"

void func_01ffebac();
extern M2C_UNK data_020af480;

s32 func_020343fc(s32 arg0) {
    s32 temp_r1;
    s32 var_r6;

    var_r6 = 0;
    do {
        temp_r1 = ((struct { u8 p[0x900]; s32 v[1]; } *) (arg0))->v[var_r6];
        if (temp_r1 != 0) {
            func_01ffebac(&data_020af480, temp_r1);
            ((struct { u8 p[0x900]; s32 v[1]; } *) (arg0))->v[var_r6] = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 3);
    return arg0;
}
