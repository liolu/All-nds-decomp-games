/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov018_0215b24c();                            /* extern */
extern M2C_UNK data_ov018_02162ba0;

void func_ov018_0215b2bc(s32 arg0) {
    if (M2C_FIELD(&data_ov018_02162ba0, s32 *, 0x10) != 0) {
        return;
    }
    M2C_FIELD(&data_ov018_02162ba0, s32 *, 0x10) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov018_0215b24c();
}
