/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02032888();                            /* extern */
s32 func_020328f4();                          /* extern */

void func_020327e0(void *arg0, s32 arg1) {
    func_02032888();
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_020328f4(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
