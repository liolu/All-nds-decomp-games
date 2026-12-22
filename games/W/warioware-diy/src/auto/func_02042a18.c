/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02009770(); /* extern */
s32 func_02009c9c();                             /* extern */
extern M2C_UNK data_021a0ad0;

void func_02042a18(void *arg0) {
    func_02009770((0x14 * func_02009c9c(M2C_FIELD(arg0, s32 *, 0xD8))) + (s32) &data_021a0ad0, 3, 4, 0x5300, 0x12, 0xA);
}
