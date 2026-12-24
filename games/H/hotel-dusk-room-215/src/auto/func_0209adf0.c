#include "m2c.h"

s32 func_02009920();                       /* extern */
s32 func_02009960();                       /* extern */
extern M2C_UNK data_020fd85a;

void func_0209adf0(void *arg0, s16 *arg1, s16 *arg2) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r1_3;
    s16 temp_r1_4;
    s32 var_r0;
    s32 var_r4;

    var_r4  = func_02009920(&data_020fd85a);
    var_r0  = func_02009960(&data_020fd85a);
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
