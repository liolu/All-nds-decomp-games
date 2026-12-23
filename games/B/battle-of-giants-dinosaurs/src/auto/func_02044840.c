/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040050();                         /* extern */
M2C_UNK func_02044680();               /* extern */
M2C_UNK func_02044824();                    /* extern */
M2C_UNK func_020448e8();                /* extern */
s32 func_02044b50();                             /* extern */
s32 func_02044b64();                                /* extern */

void func_02044840(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    func_02040050(0x996A00);
    if (func_02044b64() != 1) {
        func_020448e8(&sp4, &sp0);
        if (sp4 != 0) {
            func_02044824(0, 0);
        }
        if (sp0 != 0) {
            func_02044824(1, 0);
        }
        if (func_02044b50(1) == 0) {
            do {
                func_02040050(0x996A00);
            } while (func_02044b50(1) == 0);
        }
    }
    func_02044680(0xE, arg0, arg1);
}
