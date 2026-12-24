/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_01ff8000(s32, void *, M2C_UNK);            /* extern */
M2C_UNK func_0209eed8(void *, void *, s32, s32);    /* extern */

s32 func_0209f380(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r6;

    var_r6  = arg2;
    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE7B4), void **, 4), s32 *, 0x44);
    if (temp_r0 == 0x12) {
        return 0;
    }
    if (temp_r0 == 0x14) {
        return 0;
    }
    if (var_r6 == 0xFFFF) {
        var_r6 = func_01ff8000(M2C_FIELD(arg0, s32 *, 0xE7C0), arg1, 1);
    }
    if (var_r6 != 0) {
        func_0209eed8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0x60), var_r6);
    }
    return var_r6;
}
