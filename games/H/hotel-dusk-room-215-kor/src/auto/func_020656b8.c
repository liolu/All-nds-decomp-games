#include "m2c.h"

M2C_UNK func_0204d220();                   /* extern */
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_0210bfac;

void func_020656b8(void *arg0) {
    func_0204d220(&data_020ffcc0);
    M2C_FIELD(&data_0210bfac, s16 *, 0xC4) = (s16) M2C_FIELD(arg0, s16 *, 4);
}
