/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02006d1c();    /* extern */
extern M2C_UNK data_0219f920;
extern M2C_UNK data_021a0920;

void func_02006c44(void *arg0) {
    func_02006d1c(&data_0219f920, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(&data_021a0920, s8 *, 0xD1) = 0;
}
