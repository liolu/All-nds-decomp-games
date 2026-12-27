#include "m2c.h"

s32 func_020aafcc();                     /* extern */
s32 func_020ab258();                     /* extern */
extern M2C_UNK data_020cd1ec;
extern s32 data_0216b7f4;

s32 func_020a9d54(void *arg0) {
    s32 temp_r1;
    s32 temp_r5;
    s32 var_r6;

    temp_r1 = *((M2C_UNK *) ((s8 *) &data_020cd1ec + (M2C_FIELD(arg0, s32 *, 0x58) * 4)));
    temp_r5 = data_0216b7f4;
    var_r6  = 0;
    if ((temp_r1 != 0) && (temp_r1 != 1)) {

    } else if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u8 *, 0x27) == 0) && (func_020ab258(temp_r5 + 0x8C, arg0) == 0)) {
        var_r6 = func_020aafcc(temp_r5 + 0x8C, arg0);
    }
    return var_r6;
}
