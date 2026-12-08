/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov017_021592f0();                            /* extern */
extern M2C_UNK data_ov017_0215aa80;

void func_ov017_0215931c(s32 arg0) {
    if (M2C_FIELD(&data_ov017_0215aa80, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(&data_ov017_0215aa80, s32 *, 0x18) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov017_021592f0();
}
