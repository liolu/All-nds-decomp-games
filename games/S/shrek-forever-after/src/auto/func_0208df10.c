/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208df58();                            /* extern */
M2C_UNK func_0208e45c();                  /* extern */
M2C_UNK func_0208e464();                  /* extern */
M2C_UNK func_0208e46c();                     /* extern */
M2C_UNK func_0208e4b4();                  /* extern */
M2C_UNK func_0208f280();          /* extern */

void func_0208df10(s32 *arg0, void *arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    s32 sp0;

    func_0208df58();
    func_0208f280(arg1, arg2, arg0);
    sp8 = M2C_FIELD(arg1, s32 *, 0);
    func_0208e45c(*arg0, &sp8);
    sp4 = M2C_FIELD(arg1, s32 *, 4);
    func_0208e464(*arg0, &sp4);
    func_0208e46c(*arg0, M2C_FIELD(arg1, u8 *, 8));
    sp0 = M2C_FIELD(arg1, s32 *, 0x20);
    func_0208e4b4(*arg0, &sp0);
}
