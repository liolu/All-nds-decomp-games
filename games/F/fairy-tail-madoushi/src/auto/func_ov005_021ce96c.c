/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021ce940();                            /* extern */
extern M2C_UNK data_ov005_021dfe40;

void func_ov005_021ce96c(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021dfe40, s32 *, 0x24) != 0) {
        return;
    }
    M2C_FIELD(&data_ov005_021dfe40, s32 *, 0x24) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021ce940();
}
