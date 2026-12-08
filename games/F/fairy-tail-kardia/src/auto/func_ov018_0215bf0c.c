/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov018_0215be9c();                            /* extern */
extern M2C_UNK data_ov018_02162ba0;

void func_ov018_0215bf0c(s32 arg0) {
    if (M2C_FIELD(&data_ov018_02162ba0, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_ov018_02162ba0, s32 *, 0xC) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov018_0215be9c();
}
