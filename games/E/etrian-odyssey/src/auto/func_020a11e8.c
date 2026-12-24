#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_02059958();                            /* extern */
extern s32 data_020f2d54;

void func_020a11e8(void *arg0) {
    data_020f2d54 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
        return;
    }
    func_02059958();
    func_02019a50();
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
}
