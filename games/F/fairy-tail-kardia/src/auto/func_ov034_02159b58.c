/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov034_02159af4();                            /* extern */
extern M2C_UNK data_ov034_021605a0;

void func_ov034_02159b58(s32 arg0) {
    if (M2C_FIELD(&data_ov034_021605a0, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_ov034_021605a0, s32 *, 0xC) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov034_02159af4();
}
