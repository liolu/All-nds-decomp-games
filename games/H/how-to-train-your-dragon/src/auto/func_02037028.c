/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020370d0();                            /* extern */
s32 func_02037144();                          /* extern */

void func_02037028(void *arg0, s32 arg1) {
    func_020370d0();
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_02037144(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
