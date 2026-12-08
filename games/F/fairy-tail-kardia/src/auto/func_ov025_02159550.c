/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov025_021594e0();                            /* extern */
extern M2C_UNK data_ov025_0215b640;

void func_ov025_02159550(s32 arg0) {
    if (M2C_FIELD(&data_ov025_0215b640, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(&data_ov025_0215b640, s32 *, 0x18) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov025_021594e0();
}
