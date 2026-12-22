#include "m2c.h"

M2C_UNK func_02086078();                    /* extern */
extern s32 data_020ec360;

void func_02086348(s32 arg0, s32 arg1) {
    func_02086078(data_020ec360, (arg1 + 3) & ~3);
}
