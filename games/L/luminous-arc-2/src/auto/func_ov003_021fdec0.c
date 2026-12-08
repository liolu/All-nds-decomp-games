/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov003_021fecd0();                                /* extern */
extern M2C_UNK data_02158048;

void func_ov003_021fdec0(void) {
    if (func_ov003_021fecd0() == 0) {
        return;
    }
    M2C_FIELD(&data_02158048, u8 *, 0x1) = (u8) (M2C_FIELD(&data_02158048, u8 *, 0x1) + 1);
}
