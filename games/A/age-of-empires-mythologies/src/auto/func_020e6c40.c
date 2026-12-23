/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e6658();                                /* extern */
s32 func_020f0ae4();          /* extern */
extern M2C_UNK data_02160004;

s32 func_020e6c40(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5 = arg0;
    var_r4 = arg1;
    var_r6 = arg2;
    if ((M2C_FIELD(&data_02160004, void **, 0xC) == NULL) || (func_020e6658() == 0)) {
        return 0;
    }
    if (var_r5 == -1) {
        var_r5 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), void ***, 4), s32 *, 0x23C);
    }
    if (var_r4 == 0) {
        var_r4 = *M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), void ***, 4) + 0x3B8;
    }
    if (var_r6 == 0) {
        var_r6 = *M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), void ***, 4) + 0x4B8;
    }
    return func_020f0ae4(M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), void ***, 4), var_r5, var_r4, var_r6);
}
