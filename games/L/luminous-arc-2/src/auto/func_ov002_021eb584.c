/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020cab60();                                /* extern */
extern M2C_UNK data_0217aa4c;

void func_ov002_021eb584(void) {
    if (func_020cab60() == 0) {
        return;
    }
    M2C_FIELD(&data_0217aa4c, u8 *, 0xBA5) = (u8) (M2C_FIELD(&data_0217aa4c, u8 *, 0xBA5) + 1);
}
