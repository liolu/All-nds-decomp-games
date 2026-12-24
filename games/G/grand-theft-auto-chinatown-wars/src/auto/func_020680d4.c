/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c4bc();               /* extern */
s32 func_02056074();                          /* extern */
M2C_UNK func_020560cc();            /* extern */
M2C_UNK func_02066b1c();            /* extern */

void func_020680d4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x2F0));
    func_020560cc(arg0 + 0x170, arg1, arg2);
    func_0200c4bc(func_02056074(arg0 + 0x170), arg1 + 4, arg2 + 4);
    func_020560cc(arg0 + 0x228, arg1, arg2);
    func_0200c4bc(func_02056074(arg0 + 0x228), arg1 + 4, arg2 + 4);
    func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x2F4), arg1, arg2);
    func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x2F8), arg1, arg2);
    func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x308), arg1, arg2);
    func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x30C), arg1, arg2);
    func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x310), arg1, arg2);
    func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x314), arg1, arg2);
    func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x318), arg1, arg2);
    func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x2FC), arg1, arg2);
    func_0200c4bc(M2C_FIELD(arg0, s32 *, 0x300), arg1, arg2);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x304);
    if (temp_r0 != 0) {
        func_0200c4bc(temp_r0, arg1, arg2);
    }
    func_02066b1c(arg0 + 0x320, arg1, arg2);
}
