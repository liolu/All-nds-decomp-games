#include "m2c.h"

M2C_UNK func_0200acf4(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0200a238(s32);                     /* extern */
M2C_UNK func_020096cc(s32, M2C_UNK);     /* extern */
M2C_UNK func_020102dc(M2C_UNK, s32, M2C_UNK);    /* extern */
M2C_UNK func_0200a72c();                            /* extern */
M2C_UNK func_0200fb08();                            /* extern */

void func_ov122_020529c4(void) {
    func_0200fb08();
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = 0x10000;
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = 0x10000;
    func_0200acf4((void *) 0x04000000 + 0x50, 0x3F, -0x10);
    func_0200acf4((void *) 0x04001050, 0x3F, -0x10);
    func_020096cc(0x0400006C, -0x10);
    func_020096cc(0x0400106C, -0x10);
    func_0200a238(0x1FF);
    func_020102dc(0, 0x06800000, 0xA4000);
    func_0200a72c();
    func_020102dc(0xC0, 0x07000000, 0x400);
    func_020102dc(0, 0x05000000, 0x400);
    func_020102dc(0xC0, 0x07000400, 0x400);
    func_020102dc(0, 0x05000400, 0x400);
}
