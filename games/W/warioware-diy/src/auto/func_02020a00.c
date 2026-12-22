/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02018b8c();                            /* extern */

void func_02020a00(void *arg0) {
    func_02018b8c();
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
}
