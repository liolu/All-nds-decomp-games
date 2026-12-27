#include "m2c.h"

s32 func_ov008_021c101c();                          /* extern */
s32 func_ov008_021da258();    /* extern */
extern M2C_UNK data_ov008_021fd538;

s32 func_ov008_021c1928(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r6 = arg0;
    var_r5 = arg1;
    var_r4 = arg2;
    if ((M2C_FIELD(&data_ov008_021fd538, void **, 0xC) == NULL) || (func_ov008_021c101c() == 0)) {
        return 0;
    }
    if (var_r6 == -1) {
        var_r6 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), void ***, 4), s32 *, 0x23C);
    }
    if (var_r5 == 0) {
        var_r5 = *M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), void ***, 4) + 0x3B8;
    }
    if (var_r4 == 0) {
        var_r4 = *M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), void ***, 4) + 0x4B8;
    }
    return func_ov008_021da258(M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), void ***, 4), var_r6, var_r5, var_r4);
}
