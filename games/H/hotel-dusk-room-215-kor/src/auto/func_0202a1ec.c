#include "m2c.h"

s32 func_02099230();                       /* extern */
M2C_UNK func_0209bb68();          /* extern */
extern M2C_UNK data_020eddac;
extern M2C_UNK data_021105f8;

s32 func_0202a1ec(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if (func_02099230(&data_021105f8) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209bb68(&data_020eddac, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209bb68(&data_020eddac, arg1);
    return 0;
}
