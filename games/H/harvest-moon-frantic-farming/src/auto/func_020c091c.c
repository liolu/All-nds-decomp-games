#include "m2c.h"

M2C_UNK func_020096bc(); /* extern */
extern M2C_UNK data_020eb764;
extern M2C_UNK data_020f1508;

u8 func_020c091c(s32 arg0, s32 arg1) {
    M2C_UNK var_r1;

    if ((arg1 >= 0) && (arg1 < 0x19)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020096bc(&data_020f1508, var_r1, &data_020eb764, arg1);
    return M2C_FIELD((arg0 + arg1), u8 *, 0x73);
}
