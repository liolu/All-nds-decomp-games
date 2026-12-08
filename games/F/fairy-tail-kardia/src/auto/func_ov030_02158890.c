/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov030_02158864();                            /* extern */
extern M2C_UNK data_ov030_0215a000;

void func_ov030_02158890(s32 arg0) {
    if (M2C_FIELD(&data_ov030_0215a000, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_ov030_0215a000, s32 *, 0xC) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov030_02158864();
}
