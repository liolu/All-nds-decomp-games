/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov011_0215922c();                            /* extern */
extern M2C_UNK data_ov011_0215c0a0;

void func_ov011_0215929c(s32 arg0) {
    if (M2C_FIELD(&data_ov011_0215c0a0, s32 *, 0x4) != 0) {
        return;
    }
    M2C_FIELD(&data_ov011_0215c0a0, s32 *, 0x4) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov011_0215922c();
}
