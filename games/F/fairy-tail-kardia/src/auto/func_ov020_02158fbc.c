/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov020_02158f58();                            /* extern */
extern M2C_UNK data_ov020_0215b040;

void func_ov020_02158fbc(s32 arg0) {
    if (M2C_FIELD(&data_ov020_0215b040, s32 *, 0x1C) != 0) {
        return;
    }
    M2C_FIELD(&data_ov020_0215b040, s32 *, 0x1C) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov020_02158f58();
}
