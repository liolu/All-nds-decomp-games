#include "m2c.h"

s32 func_0207844c();                             /* extern */
s32 func_02078780();                       /* extern */
extern void *data_020c7904;
extern M2C_UNK data_020c793c;
extern M2C_UNK data_021cd944;

s32 func_02078214(void) {
    s32 temp_r0;

    temp_r0 = func_0207844c(M2C_FIELD(data_020c7904, s32 *, 0x20));
    if (temp_r0 >= 0) {
        M2C_FIELD(&data_021cd944, s32 *, 0xC) = func_02078780(&data_020c793c);
    }
    return temp_r0;
}
