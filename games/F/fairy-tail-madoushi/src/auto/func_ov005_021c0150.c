/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021c00cc();                            /* extern */
extern M2C_UNK data_ov005_021dfd9c;

void func_ov005_021c0150(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021dfd9c, s32 *, 0x14) != 0) {
        return;
    }
    M2C_FIELD(&data_ov005_021dfd9c, s32 *, 0x14) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021c00cc();
}
