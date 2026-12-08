/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov003_021f4598();                                /* extern */
extern M2C_UNK data_0216bc80;

void func_ov003_021f5e04(void) {
    if (func_ov003_021f4598() == 0) {
        return;
    }
    M2C_FIELD(&data_0216bc80, u8 *, 0x1A) = (u8) (M2C_FIELD(&data_0216bc80, u8 *, 0x1A) + 1);
}
