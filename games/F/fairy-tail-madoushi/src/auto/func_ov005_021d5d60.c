/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021d5d34();                            /* extern */
extern M2C_UNK data_ov005_021e0140;

void func_ov005_021d5d60(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021e0140, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_ov005_021e0140, s32 *, 0xC) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021d5d34();
}
