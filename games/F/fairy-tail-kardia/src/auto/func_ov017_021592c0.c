/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov017_0215926c();                            /* extern */
extern M2C_UNK data_ov017_0215aa80;

void func_ov017_021592c0(s32 arg0) {
    if (M2C_FIELD(&data_ov017_0215aa80, s32 *, 0x14) != 0) {
        return;
    }
    M2C_FIELD(&data_ov017_0215aa80, s32 *, 0x14) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov017_0215926c();
}
