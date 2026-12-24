#include "m2c.h"

s32 func_020bcfd0();                    /* extern */
M2C_UNK func_ov029_021fd0a0();      /* extern */
M2C_UNK func_ov029_021fd34c(); /* extern */

void func_ov029_021fd2e0(M2C_UNK arg0, M2C_UNK arg1) {
    *(s32 *) 0x04000444 = 0;
    func_ov029_021fd34c(arg0, 0, 0, 0xC000);
    func_ov029_021fd34c(arg0, 0, func_020bcfd0(0x8000, 0x5F800), 0);
    func_ov029_021fd0a0(arg0, arg1);
    *(s32 *) 0x04000448 = 1;
}
