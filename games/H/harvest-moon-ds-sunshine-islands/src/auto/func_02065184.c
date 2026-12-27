#include "m2c.h"

s32 func_0206602c();                     /* extern */
s32 func_020662b8();                     /* extern */
extern M2C_UNK data_020b4980;
extern s32 data_02150a9c;

s32 func_02065184(void *arg0) {
    s32 temp_r1;
    s32 temp_r5;
    s32 var_r6;

    temp_r1 = *((M2C_UNK *) ((s8 *) &data_020b4980 + (M2C_FIELD(arg0, s32 *, 0x6C) * 4)));
    temp_r5 = data_02150a9c;
    var_r6  = 0;
    if ((temp_r1 != 0) && (temp_r1 != 1)) {

    } else if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u8 *, 0x27) == 0) && (func_020662b8(temp_r5 + 0x8C, arg0) == 0)) {
        var_r6 = func_0206602c(temp_r5 + 0x8C, arg0);
    }
    return var_r6;
}
