/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136744();                         /* extern */
M2C_UNK func_0213ad28();               /* extern */
M2C_UNK func_0213aecc();                    /* extern */
M2C_UNK func_0213afac();                /* extern */
s32 func_0213b234();                             /* extern */
s32 func_0213b248();                                /* extern */

void func_0213aee8(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    func_02136744(0x996A00);
    if (func_0213b248() != 1) {
        func_0213afac(&sp4, &sp0);
        if (sp4 != 0) {
            func_0213aecc(0, 0);
        }
        if (sp0 != 0) {
            func_0213aecc(1, 0);
        }
        if (func_0213b234(1) == 0) {
            do {
                func_02136744(0x996A00);
            } while (func_0213b234(1) == 0);
        }
    }
    func_0213ad28(0xE, arg0, arg1);
}
