/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov018_0215ba70();                            /* extern */
extern M2C_UNK data_ov018_02162ba0;

void func_ov018_0215bae0(s32 arg0) {
    if (M2C_FIELD(&data_ov018_02162ba0, s32 *, 0x40) != 0) {
        return;
    }
    M2C_FIELD(&data_ov018_02162ba0, s32 *, 0x40) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov018_0215ba70();
}
