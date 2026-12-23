/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020168a8();                            /* extern */
M2C_UNK func_020168b8();                            /* extern */
M2C_UNK func_020168c8();                            /* extern */
M2C_UNK func_020168e8();                            /* extern */
M2C_UNK func_02016908();                            /* extern */
M2C_UNK func_02016918();                            /* extern */
M2C_UNK func_0205006c();               /* extern */
void *func_02052064();                           /* extern */
M2C_UNK func_02053a64();       /* extern */
M2C_UNK func_020ae288();                      /* extern */
M2C_UNK func_020ae2a8();                 /* extern */
M2C_UNK func_020ae394();                 /* extern */
M2C_UNK func_020ae480(); /* extern */
M2C_UNK func_020ae4b4();            /* extern */
M2C_UNK func_020ae4c4(); /* extern */
M2C_UNK func_020ae7bc();                 /* extern */
M2C_UNK func_020ae7f8();                 /* extern */

void func_020af118(void) {
    u32 temp_r6;
    void *temp_r4;

    temp_r4 = func_02052064(0);
    func_02016908();
    func_02016918();
    func_020168a8();
    func_020168b8();
    func_020168c8();
    func_020168e8();
    func_0205006c(0x06800000, 0, 0x20000U);
    func_0205006c(0x06820000, 0, 0x20000U);
    func_0205006c(0x06860000, 0, 0x20000U);
    func_0205006c(0x06880000, 0, 0x20000U >> 1);
    temp_r6 = 0x20000U >> 3;
    func_0205006c(0x06890000, 0, temp_r6);
    func_0205006c(0x06894000, 0, temp_r6);
    func_020ae288(temp_r4);
    func_02053a64(temp_r4, 1, 0, 1);
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (0x100010 | (M2C_FIELD(temp_r4, s32 *, 0x2C) & 0xFFCFFFEF));
    func_020ae394(temp_r4, 0x10);
    func_020ae7bc(temp_r4, 3);
    func_020ae2a8(temp_r4, 8);
    func_020ae7f8(temp_r4, 0x60);
    func_020ae480(temp_r4, 0xA, 0, 0, 0, 2, 0);
    M2C_FIELD(temp_r4, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x99)  = 1;
    func_020ae4c4(temp_r4, 0xC, 0, 0, 2, 4);
    M2C_FIELD(temp_r4, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x9A)  = 1;
    func_020ae4c4(temp_r4, 0xE, 0, 0, 4, 6);
    M2C_FIELD(temp_r4, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x9B)  = 1;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (0x1F00 | (M2C_FIELD(temp_r4, s32 *, 0x2C) & 0xFFFFE0FF));
    func_020ae4b4(temp_r4, 8, 3);
    func_020ae4b4(temp_r4, 0xA, 2);
    func_020ae4b4(temp_r4, 0xC, 1);
    func_020ae4b4(temp_r4, 0xE, 0);
    M2C_FIELD(temp_r4, s32 *, 0x7C) = 0x06060140;
}
