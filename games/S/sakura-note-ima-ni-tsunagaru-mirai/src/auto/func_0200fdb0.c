#include "m2c.h"

M2C_UNK func_0200dc28();                   /* extern */
M2C_UNK func_0200fe10();                            /* extern */
M2C_UNK func_02010520();                            /* extern */
extern s32 data_020a6274;
extern M2C_UNK data_020a6278;

void func_0200fdb0(void) {
    if (data_020a6274 != 0) {
        return;
    }
    data_020a6274 = 1;
    func_0200dc28(&data_020a6278);
    func_0200fe10();
    func_02010520();
}
