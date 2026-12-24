/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_0208e908();                            /* extern */
s32 func_0208ea50();                                /* extern */
s32 func_0208eb68();                                /* extern */
s32 func_0208f180();                                /* extern */
M2C_UNK func_0208f190(u16);                         /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */

void func_0208ecac(void) {
    func_020a4c94(0x0400006C, 0);
    func_020a4c94(0x0400106C, -0x10);
    func_0208f190(0U);
    VBlankIntrWait();
loop_1:
    func_0208e908();
    if (func_0208eb68() == 0) {
        VBlankIntrWait();
        func_0208f190((u16) (func_0208f180() + 1));
        goto loop_1;
    }
    func_0208f190(0U);
loop_4:
    if (func_0208ea50() == 0) {
        VBlankIntrWait();
        func_0208f190((u16) (func_0208f180() + 1));
        goto loop_4;
    }
    func_0208f190(0U);
    func_020a4c94(0x0400006C, -0x10);
    func_020a4c94(0x0400106C, -0x10);
}
