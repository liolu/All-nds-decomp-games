#include "m2c.h"

s32 func_ov000_021bec00();                 /* extern */
extern M2C_UNK data_ov000_021f4904;

void func_020d1a1c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + func_ov000_021bec00(&data_ov000_021f4904));
}
