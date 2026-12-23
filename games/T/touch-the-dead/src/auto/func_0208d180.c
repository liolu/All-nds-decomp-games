/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208a088();                         /* extern */
M2C_UNK func_0208d020();               /* extern */
M2C_UNK func_0208d164();                    /* extern */
M2C_UNK func_0208d208();                /* extern */
s32 func_0208d470();                             /* extern */
s32 func_0208d484();                                /* extern */

void func_0208d180(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    func_0208a088(0x996A00);
    if (func_0208d484() != 1) {
        func_0208d208(&sp4, &sp0);
        if (sp4 != 0) {
            func_0208d164(0, 0);
        }
        if (sp0 != 0) {
            func_0208d164(1, 0);
        }
        if (func_0208d470(1) == 0) {
            do {
                func_0208a088(0x996A00);
            } while (func_0208d470(1) == 0);
        }
    }
    func_0208d020(0xE, arg0, arg1);
}
