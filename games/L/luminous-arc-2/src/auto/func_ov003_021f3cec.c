/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0201b0f4(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0202b30c(M2C_UNK *, u16, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov003_02203fa0;

void func_ov003_021f3cec(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp0[64];

    func_0201b0f4(sp0, &data_ov003_02203fa0, arg1);
    if (arg0 & 1) {
        func_0202b30c(sp0, *(u16 *) 0x04000008, arg2, 0x800);
    }
    if (!(arg0 & 2)) {
        return;
    }
    func_0202b30c(sp0, *(u16 *) 0x04001008 | 0x80000000, arg2, 0x800);
}
