/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af750(); /* extern */

void func_ov074_022235f8(void *arg0) {
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C3, 7, 1, 0, 1);
    func_020a22a0(func_020a1988(0), 0xF, 0, 1);
}
