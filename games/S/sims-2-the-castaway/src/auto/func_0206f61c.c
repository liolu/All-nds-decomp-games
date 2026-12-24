#include "m2c.h"

M2C_UNK func_02052954(M2C_UNK *, s32, s32);         /* extern */
s32 func_02059c98(s32);                             /* extern */
extern M2C_UNK data_020bfbbc;
extern s32 data_020c3b24;

void func_0206f61c(void *arg0) {
    s32 temp_r5;
    s32 var_r4;

    temp_r5 = data_020c3b24;
    if (temp_r5 == 0) {
        return;
    }
    var_r4 = 0x53204676;
    if (func_02059c98(M2C_FIELD(arg0, s32 *, 0x214)) == 0xA8E91B4E) {
        var_r4 = 0xC4F6BEA5;
    }
    func_02052954(&data_020bfbbc, var_r4, temp_r5);
}
