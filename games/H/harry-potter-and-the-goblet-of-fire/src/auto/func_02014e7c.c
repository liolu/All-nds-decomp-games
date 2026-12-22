/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02014d64();                            /* extern */
extern M2C_UNK *data_020cfef4;
extern M2C_UNK *data_020cfef8;
extern M2C_UNK data_020ef1c8;
extern M2C_UNK func_02014d94;
extern M2C_UNK func_02014d98;

void func_02014e7c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020ef1c8, s32 *, 8) = arg0;
    func_02014d64();
    if (arg1 != 0) {
        data_020cfef4 = &func_02014d98;
        data_020cfef8 = &func_02014d94;
    }
}
