/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020caa3c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK data_0216ce68;

void func_ov003_021e89cc(void) {
    func_020caa3c(3, 1, 0x10);
    M2C_FIELD(&data_0216ce68, u8 *, 0xBAB) = (u8) (M2C_FIELD(&data_0216ce68, u8 *, 0xBAB) + 1);
}
