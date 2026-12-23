/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02046800();                            /* extern */
s32 func_02046874();                          /* extern */

void func_02046758(void *arg0, s32 arg1) {
    func_02046800();
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_02046874(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
