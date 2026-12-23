/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201cf64();                      /* extern */
M2C_UNK func_02145e98();          /* extern */
M2C_UNK func_02145f18();                 /* extern */

void func_021456e8(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    func_02145e98(&sp0, arg0, arg1);
    M2C_FIELD(arg0, s32 *, 8)    = sp0;
    M2C_FIELD(arg0, s32 *, 0x50) = arg2;
    if (arg2 != 0x4E6F6E65) {
        func_02145f18(arg0, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s8 *, 0x6C) = 0;
        func_0201cf64(M2C_FIELD(arg0, void **, 0));
    }
}
