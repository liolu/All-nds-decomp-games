#include "m2c.h"

s32 func_ov008_021be094();                       /* extern */
extern M2C_UNK (*data_ov008_021fd380)(M2C_UNK, s32, M2C_UNK);

void func_ov008_021be11c(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 == 0) {
        return;
    }
    data_ov008_021fd380(arg0, func_ov008_021be094(arg1), arg2);
}
