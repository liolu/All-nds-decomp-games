/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov017_02158fc8();                            /* extern */
extern M2C_UNK data_ov017_0215aa80;

void func_ov017_02159038(s32 arg0) {
    if (M2C_FIELD(&data_ov017_0215aa80, s32 *, 0x10) != 0) {
        return;
    }
    M2C_FIELD(&data_ov017_0215aa80, s32 *, 0x10) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov017_02158fc8();
}
