/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov016_021588a4();                            /* extern */
extern M2C_UNK data_ov016_0215b1a0;

void func_ov016_02158908(s32 arg0) {
    if (M2C_FIELD(&data_ov016_0215b1a0, s32 *, 0x20) != 0) {
        return;
    }
    M2C_FIELD(&data_ov016_0215b1a0, s32 *, 0x20) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov016_021588a4();
}
