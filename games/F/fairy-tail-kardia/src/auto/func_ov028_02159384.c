/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov028_02159334();                            /* extern */
extern M2C_UNK data_ov028_0215f420;

void func_ov028_02159384(s32 arg0) {
    if (M2C_FIELD(&data_ov028_0215f420, s32 *, 0x1C) != 0) {
        return;
    }
    M2C_FIELD(&data_ov028_0215f420, s32 *, 0x1C) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov028_02159334();
}
