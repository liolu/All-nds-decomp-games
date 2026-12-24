/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8000();    /* extern */
M2C_UNK func_02001a54();              /* extern */

void func_020aaaac(s32 arg0, s32 *arg1, s32 arg2) {
    s32 sp0[8];

    func_02001a54(sp0, (s16) (0xB6 * ((s32) *arg1 >> 0xC)));
    func_01ff8000(arg2, arg0, 1, sp0);
}
