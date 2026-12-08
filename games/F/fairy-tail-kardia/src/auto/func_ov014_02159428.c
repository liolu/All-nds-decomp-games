/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov014_021593ac();                            /* extern */
extern M2C_UNK data_ov014_0215adc0;

void func_ov014_02159428(s32 arg0) {
    if (M2C_FIELD(&data_ov014_0215adc0, s32 *, 0x14) != 0) {
        return;
    }
    M2C_FIELD(&data_ov014_0215adc0, s32 *, 0x14) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov014_021593ac();
}
