/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov025_02159948();                            /* extern */
extern M2C_UNK data_ov025_0215b640;

void func_ov025_021599b8(s32 arg0) {
    if (M2C_FIELD(&data_ov025_0215b640, s32 *, 0x14) != 0) {
        return;
    }
    M2C_FIELD(&data_ov025_0215b640, s32 *, 0x14) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov025_02159948();
}
