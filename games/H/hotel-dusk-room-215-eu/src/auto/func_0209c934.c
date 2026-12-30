#include "m2c.h"

s32 func_020099b4();                       /* extern */
s32 func_020099f4();                       /* extern */
extern M2C_UNK data_02100d3a;

void func_0209c934(void *arg0, s16 *arg1, s16 *arg2) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r1_3;
    s16 temp_r1_4;
    s32 var_r0;
    s32 var_r4;

    var_r4  = func_020099b4(&data_02100d3a);
    var_r0  = func_020099f4(&data_02100d3a);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x3E);
    if (var_r4 < (s32) temp_r1) {
        var_r4 = (s32) temp_r1;
    }
    temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x42);
    if (var_r4 > (s32) temp_r1_2) {
        var_r4 = (s32) temp_r1_2;
    }
    temp_r1_3 = M2C_FIELD(arg0, s16 *, 0x3C);
    if (var_r0 < (s32) temp_r1_3) {
        var_r0 = (s32) temp_r1_3;
    }
    temp_r1_4 = M2C_FIELD(arg0, s16 *, 0x40);
    if (var_r0 > (s32) temp_r1_4) {
        var_r0 = (s32) temp_r1_4;
    }
    *arg1 = (s16) var_r4;
    *arg2 = (s16) var_r0;
}
