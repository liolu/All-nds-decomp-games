/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov025_021599e8();                            /* extern */
extern M2C_UNK data_ov025_0215b640;

void func_ov025_02159a14(s32 arg0) {
    if (M2C_FIELD(&data_ov025_0215b640, s32 *, 0x1C) != 0) {
        return;
    }
    M2C_FIELD(&data_ov025_0215b640, s32 *, 0x1C) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov025_021599e8();
}
