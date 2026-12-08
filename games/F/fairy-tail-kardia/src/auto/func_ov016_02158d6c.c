/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov016_02158cec();                            /* extern */
extern M2C_UNK data_ov016_0215b1a0;

void func_ov016_02158d6c(s32 arg0) {
    if (M2C_FIELD(&data_ov016_0215b1a0, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(&data_ov016_0215b1a0, s32 *, 0x18) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov016_02158cec();
}
