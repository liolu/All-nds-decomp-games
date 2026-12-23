/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114ec0();                         /* extern */
M2C_UNK func_02119354();               /* extern */
M2C_UNK func_021194f8();                    /* extern */
M2C_UNK func_021195b8();                /* extern */
s32 func_02119840();                             /* extern */
s32 func_02119854();                                /* extern */

void func_02119514(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    func_02114ec0(0x996A00);
    if (func_02119854() != 1) {
        func_021195b8(&sp4, &sp0);
        if (sp4 != 0) {
            func_021194f8(0, 0);
        }
        if (sp0 != 0) {
            func_021194f8(1, 0);
        }
        if (func_02119840(1) == 0) {
            do {
                func_02114ec0(0x996A00);
            } while (func_02119840(1) == 0);
        }
    }
    func_02119354(0xE, arg0, arg1);
}
