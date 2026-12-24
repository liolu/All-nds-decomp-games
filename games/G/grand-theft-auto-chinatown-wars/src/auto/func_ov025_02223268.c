/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01d8();                    /* extern */
s32 func_ov025_022220a8();                  /* extern */

void func_ov025_02223268(s32 arg0, s32 arg1, s32 arg2) {
    func_020b01d8(func_ov025_022220a8(arg0 + 0x20C, 0), arg1);
    func_020b01d8(func_ov025_022220a8(arg0 + 0x20C, 1), arg2);
}
