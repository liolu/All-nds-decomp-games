#include "m2c.h"

s32 func_020bd2bc();                    /* extern */
M2C_UNK func_ov029_021fd120();      /* extern */
M2C_UNK func_ov029_021fd3cc(); /* extern */

void func_ov029_021fd360(M2C_UNK arg0, M2C_UNK arg1) {
    *(s32 *) 0x04000444 = 0;
    func_ov029_021fd3cc(arg0, 0, 0, 0xC000);
    func_ov029_021fd3cc(arg0, 0, func_020bd2bc(0x8000, 0x5F800), 0);
    func_ov029_021fd120(arg0, arg1);
    *(s32 *) 0x04000448 = 1;
}
