/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov008_02154488();                            /* extern */
extern M2C_UNK data_ov008_02157d60;

void func_ov008_021544f8(s32 arg0) {
    if (M2C_FIELD(&data_ov008_02157d60, s32 *, 0x20) != 0) {
        return;
    }
    M2C_FIELD(&data_ov008_02157d60, s32 *, 0x20) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov008_02154488();
}
