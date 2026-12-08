/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov000_021ef300;

void func_ov000_021ba10c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov000_021ef300, s32 *, 48) = arg0;
    M2C_FIELD(&data_ov000_021ef300, s32 *, 72) = arg1;
}
