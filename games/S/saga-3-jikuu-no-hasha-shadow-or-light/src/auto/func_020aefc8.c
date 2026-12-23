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
M2C_UNK func_020ae32c();                 /* extern */
M2C_UNK func_020ae480(); /* extern */
M2C_UNK func_020ae4b4();            /* extern */
M2C_UNK func_020ae4c4(); /* extern */
M2C_UNK func_020af0f8();  /* extern */

void func_020aefc8(void) {
    u32 temp_r4;
    void *temp_r5;

    temp_r5 = func_02052064(0);
    func_02016908();
    func_02016918();
    func_020168a8();
    func_020168b8();
    func_020168c8();
    func_020168e8();
    func_0205006c(0x06800000, 0, 0x20000U);
    temp_r4 = 0x20000U >> 3;
    func_0205006c(0x06890000, 0, temp_r4);
    func_0205006c(0x06894000, 0, temp_r4);
    func_020ae288(temp_r5);
    func_02053a64(temp_r5, 1, 3, 0);
    func_020ae2a8(temp_r5, 3);
    func_020ae32c(temp_r5, 0x40);
    func_020ae480(temp_r5, 8, 1, 0, 0, 1, 1);
    M2C_FIELD(temp_r5, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x98)  = 1;
    func_020ae4b4(temp_r5, 8, 0);
    func_020ae480(temp_r5, 0xA, 1, 0, 2, 3, 1);
    M2C_FIELD(temp_r5, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x99)  = 1;
    func_020ae4b4(temp_r5, 0xA, 1);
    func_020ae4c4(temp_r5, 0xC, 1, 1, 4, 5);
    M2C_FIELD(temp_r5, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x9A)  = 1;
    func_020ae4b4(temp_r5, 0xC, 2);
    func_020af0f8(temp_r5, 0xE, 1, 0, 8);
    M2C_FIELD(temp_r5, s32 *, 0x90) = 5;
    M2C_FIELD(temp_r5, s8 *, 0x9B)  = 1;
    func_020ae4b4(temp_r5, 0xE, 3);
    M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) (0xF00 | (M2C_FIELD(temp_r5, s32 *, 0x2C) & 0xFFFFE0FF));
}
