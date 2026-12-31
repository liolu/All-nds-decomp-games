#include "m2c.h"

s32 func_02041e70();
void func_02024520();
void func_020244a8();
void func_02042e94(s32 arg0) {
    s32 var_r4_2;
    s32 var_r4;
    s32 temp_r5;

    temp_r5 = func_02041e70();
    var_r4 = 0;
    do {
        func_02024520(temp_r5, var_r4, ((struct { u8 p[0x1AC]; s32 v[1]; } *) (arg0))->v[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 0xE);
    var_r4_2 = 0;
    do {
        func_020244a8(temp_r5, var_r4_2, (s32) ((struct { u8 p[0x1E4]; s16 v[1]; } *) (arg0))->v[var_r4_2]);
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
}
