/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov018_0215ccf4();                            /* extern */
extern M2C_UNK data_ov018_02162ba0;

void func_ov018_0215cd64(s32 arg0) {
    if (M2C_FIELD(&data_ov018_02162ba0, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(&data_ov018_02162ba0, s32 *, 0x18) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov018_0215ccf4();
}
