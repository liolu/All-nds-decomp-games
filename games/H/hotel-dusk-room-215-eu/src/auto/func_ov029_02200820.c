#include "m2c.h"

s32 func_020bf074();                    /* extern */
M2C_UNK func_ov029_022005e0();      /* extern */
M2C_UNK func_ov029_0220088c(); /* extern */

void func_ov029_02200820(M2C_UNK arg0, M2C_UNK arg1) {
    *(s32 *) 0x04000444 = 0;
    func_ov029_0220088c(arg0, 0, 0, 0xC000);
    func_ov029_0220088c(arg0, 0, func_020bf074(0x8000, 0x5F800), 0);
    func_ov029_022005e0(arg0, arg1);
    *(s32 *) 0x04000448 = 1;
}
