/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064a00();       /* extern */
s32 func_02064f78(); /* extern */
s32 func_02065ad8();                         /* extern */
M2C_UNK func_0207c870();             /* extern */

void func_0207c230(void *arg0) {
    func_02064a00(arg0 + 0x70, 9, -1);
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) + 1);
    M2C_FIELD(arg0, s32 *, 0xA0) =
        func_02064f78(arg0 + 0x70, M2C_FIELD(arg0, s32 *, 0xA0), 0x80, 0x38, func_02065ad8(0x158), 1);
    func_0207c870(arg0, 0);
}
