/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020caa3c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK data_0216bc80;

void func_ov003_021fc64c(void) {
    func_020caa3c(3, 1, 0x8);
    M2C_FIELD(&data_0216bc80, u8 *, 0x1A) = (u8) (M2C_FIELD(&data_0216bc80, u8 *, 0x1A) + 1);
}
