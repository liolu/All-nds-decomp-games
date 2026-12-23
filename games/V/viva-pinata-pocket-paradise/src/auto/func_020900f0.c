/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208bb34();                         /* extern */
M2C_UNK func_0208ff30();               /* extern */
M2C_UNK func_020900d4();                    /* extern */
M2C_UNK func_02090198();                /* extern */
s32 func_02090400();                             /* extern */
s32 func_02090414();                                /* extern */

void func_020900f0(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    func_0208bb34(0x996A00);
    if (func_02090414() != 1) {
        func_02090198(&sp4, &sp0);
        if (sp4 != 0) {
            func_020900d4(0, 0);
        }
        if (sp0 != 0) {
            func_020900d4(1, 0);
        }
        if (func_02090400(1) == 0) {
            do {
                func_0208bb34(0x996A00);
            } while (func_02090400(1) == 0);
        }
    }
    func_0208ff30(0xE, arg0, arg1);
}
