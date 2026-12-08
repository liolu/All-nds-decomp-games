/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov003_021e99bc();                                /* extern */
extern M2C_UNK data_0216ce68;

void func_ov003_021e883c(void) {
    if (func_ov003_021e99bc() == 0) {
        return;
    }
    M2C_FIELD(&data_0216ce68, u8 *, 0xBAB) = (u8) (M2C_FIELD(&data_0216ce68, u8 *, 0xBAB) + 1);
}
