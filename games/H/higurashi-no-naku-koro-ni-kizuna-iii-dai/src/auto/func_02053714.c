#include "m2c.h"

M2C_UNK func_02053568();                            /* extern */
extern M2C_UNK data_0210f02c;

void func_02053714(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_02053568();
    if ((M2C_FIELD(&data_0210f02c, s32 *, 0) == 1) && (arg0 == 1)) {
        return;
    }
    if (M2C_FIELD(&data_0210f02c, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, s32), 4) == NULL) {
        return;
    }
    M2C_FIELD(&data_0210f02c, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, s32), 4)(arg1, arg2, arg3, arg4);
}
