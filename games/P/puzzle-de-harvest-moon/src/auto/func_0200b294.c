#include "m2c.h"

M2C_UNK func_0200648c(); /* extern */
extern M2C_UNK data_02060dc4;
extern M2C_UNK data_02060dc8;
extern M2C_UNK data_02060de4;

void func_0200b294(s32 arg0, void *arg1) {
    M2C_UNK *var_r3;

    if (*M2C_FIELD(M2C_FIELD(arg1, void **, 4), u8 **, 0xC) != 0) {
        var_r3 = &data_02060de4;
    } else {
        var_r3 = &data_02060dc4;
    }
    func_0200648c(M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 2), &data_02060dc8, var_r3);
}
