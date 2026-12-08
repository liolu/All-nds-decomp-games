/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov031_021595c4();                            /* extern */
extern M2C_UNK data_ov031_02161440;

void func_ov031_0215962c(s32 arg0) {
    if (M2C_FIELD(&data_ov031_02161440, s32 *, 0x2C) != 0) {
        return;
    }
    M2C_FIELD(&data_ov031_02161440, s32 *, 0x2C) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov031_021595c4();
}
