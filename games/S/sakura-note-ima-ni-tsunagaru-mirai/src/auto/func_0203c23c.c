#include "m2c.h"

s32 func_0203c218();
void func_0201919c();
s32 func_0203c220();
void func_0203c23c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 var_r6;
    s32 temp_r7;
    s32 var_r7;

    temp_r6 = func_0203c218(arg0);
    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x94) > 0) {
        do {
            temp_r1 = ((struct { u8 p[0x98]; s32 v[1]; } *) (arg0))->v[var_r7];
            if (temp_r1 != 0) {
                func_0201919c(temp_r6, temp_r1, 1);
            }
            var_r7 += 1;
        } while (var_r7 < (s32) M2C_FIELD(arg0, s32 *, 0x94));
    }
    temp_r7 = func_0203c220(arg0);
    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xD8) <= 0) {
        return;
    }
    do {
        temp_r1_2 = ((struct { u8 p[0xDC]; s32 v[1]; } *) (arg0))->v[var_r6];
        if (temp_r1_2 != 0) {
            func_0201919c(temp_r7, temp_r1_2, 1);
        }
        var_r6 += 1;
    } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0xD8));
}
