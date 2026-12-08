/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_0217aa4c;

void func_ov002_021edb60(void) {
    if (M2C_FIELD(&data_0217aa4c, u8 *, 0xBA4) != 0) {
        M2C_FIELD(&data_0217aa4c, u8 *, 0xBA4) = (u8) (M2C_FIELD(&data_0217aa4c, u8 *, 0xBA4) - 1);
        return;
    }
    M2C_FIELD(&data_0217aa4c, u8 *, 0xBA5) = (u8) (M2C_FIELD(&data_0217aa4c, u8 *, 0xBA5) + 1);
}
