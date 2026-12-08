/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov023_021589c0();                            /* extern */
extern M2C_UNK data_ov023_0215c6e0;

void func_ov023_02158a14(s32 arg0) {
    if (M2C_FIELD(&data_ov023_0215c6e0, s32 *, 0x20) != 0) {
        return;
    }
    M2C_FIELD(&data_ov023_0215c6e0, s32 *, 0x20) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov023_021589c0();
}
