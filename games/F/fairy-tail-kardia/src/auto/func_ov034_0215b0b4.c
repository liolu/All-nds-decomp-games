/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov034_0215afec();                            /* extern */
extern M2C_UNK data_ov034_021605a0;

void func_ov034_0215b0b4(s32 arg0) {
    if (M2C_FIELD(&data_ov034_021605a0, s32 *, 0x38) != 0) {
        return;
    }
    M2C_FIELD(&data_ov034_021605a0, s32 *, 0x38) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov034_0215afec();
}
