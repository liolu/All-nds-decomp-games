/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov034_0215a608();                            /* extern */
extern M2C_UNK data_ov034_021605a0;

void func_ov034_0215a66c(s32 arg0) {
    if (M2C_FIELD(&data_ov034_021605a0, s32 *, 0x10) != 0) {
        return;
    }
    M2C_FIELD(&data_ov034_021605a0, s32 *, 0x10) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov034_0215a608();
}
