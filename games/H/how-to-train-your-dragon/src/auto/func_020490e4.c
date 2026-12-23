/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8944();                         /* extern */
M2C_UNK func_0200baa0();                    /* extern */
M2C_UNK func_0200baa8();                  /* extern */
s32 func_02030708();                 /* extern */

void func_020490e4(s32 arg0) {
    s32 sp4;
    s32 sp0;

    sp4 = 3;
    if (func_02030708(0x10, &sp4, 1) != 0) {
        func_0200baa8(&sp4, 0x04000400);
    }
    if (func_02030708(0x15, NULL, 0) != 0) {
        func_0200baa0(0, 0x04000400);
    }
    sp0 = 2;
    if (func_02030708(0x10, &sp0, 1) != 0) {
        func_0200baa8(&sp0, 0x04000400);
    }
    func_01ff8944(arg0);
}
