/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();            /* extern */
s32 func_020abf24();                             /* extern */

void func_ov108_02225d14(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x88) = func_020abf24(arg0 + 0x1C);
    func_020aab5c(arg0 + 0x84, M2C_FIELD(arg0, s32 *, 0x88), 0);
}
