#include "m2c.h"

M2C_UNK func_0200aef4(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02009de4(s32);                     /* extern */
M2C_UNK func_020094a0(s32, M2C_UNK);     /* extern */
M2C_UNK func_02010eb0(M2C_UNK, s32, M2C_UNK);    /* extern */
M2C_UNK func_020098cc();                            /* extern */
M2C_UNK func_020105dc();                            /* extern */

void func_ov116_020dc7dc(void) {
    func_020105dc();
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = 0x10000;
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = 0x10000;
    func_0200aef4((void *) 0x04000000 + 0x50, 0x3F, -0x10);
    func_0200aef4((void *) 0x04001050, 0x3F, -0x10);
    func_020094a0(0x0400006C, -0x10);
    func_020094a0(0x0400106C, -0x10);
    func_02009de4(0x1FF);
    func_02010eb0(0, 0x06800000, 0xA4000);
    func_020098cc();
    func_02010eb0(0xC0, 0x07000000, 0x400);
    func_02010eb0(0, 0x05000000, 0x400);
    func_02010eb0(0xC0, 0x07000400, 0x400);
    func_02010eb0(0, 0x05000400, 0x400);
}
