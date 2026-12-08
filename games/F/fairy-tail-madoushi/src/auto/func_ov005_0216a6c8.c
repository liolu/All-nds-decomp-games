/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_0216a658();                            /* extern */
extern M2C_UNK data_ov005_021def60;

void func_ov005_0216a6c8(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021def60, s32 *, 0x1C) != 0) {
        return;
    }
    M2C_FIELD(&data_ov005_021def60, s32 *, 0x1C) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_0216a658();
}
