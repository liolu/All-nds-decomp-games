#include "m2c.h"

s32 func_0203a660();                                /* extern */
s32 func_0204e408();          /* extern */
extern M2C_UNK data_0213d38c;

s32 func_0203af50(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r6 = arg0;
    var_r5 = arg1;
    var_r4 = arg2;
    if ((M2C_FIELD(&data_0213d38c, void **, 8) == NULL) || (func_0203a660() == 0)) {
        return 0;
    }
    if (var_r6 == -1) {
        var_r6 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), void ***, 4), s32 *, 0x214);
    }
    if (var_r5 == 0) {
        var_r5 = *M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), void ***, 4) + 0x218;
    }
    if (var_r4 == 0) {
        var_r4 = *M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), void ***, 4) + 0x318;
    }
    return func_0204e408(M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), void ***, 4), var_r6, var_r5, var_r4);
}
