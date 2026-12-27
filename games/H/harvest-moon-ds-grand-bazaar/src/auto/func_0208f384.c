#include "m2c.h"

M2C_UNK func_0205ac70();                /* extern */
extern M2C_UNK data_02272070;

void func_0208f384(M2C_UNK arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), u16 *, 0x10) <= 0) {
        return;
    }
    var_r5 = 0;
    do {
        func_0205ac70(M2C_FIELD(&data_02272070, s32 *, 4) + var_r5 + 0x14, arg0);
        var_r4 += 1;
        var_r5 += 0x40;
    } while (var_r4 < (s32) M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), u16 *, 0x10));
}
