#include "m2c.h"

s32 func_02099690();                       /* extern */
M2C_UNK func_0209bb68();                   /* extern */
extern M2C_UNK data_020edde4;
extern M2C_UNK data_020eddf4;
extern M2C_UNK data_021105f8;

s32 func_0202a2bc(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02099690(&data_021105f8) == 0) {
        if (arg2 != 0) {
            return 1;
        }
        func_0209bb68(&data_020edde4);
        return 0;
    }
    if (arg2 == 0) {
        return 1;
    }
    func_0209bb68(&data_020eddf4);
    return 0;
}
