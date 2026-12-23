/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020168a8();                            /* extern */
M2C_UNK func_020168b8();                            /* extern */
M2C_UNK func_02016908();                            /* extern */
M2C_UNK func_02016918();                            /* extern */
M2C_UNK func_0205006c();               /* extern */
void *func_02052064();                           /* extern */
void **func_0205208c();                             /* extern */
M2C_UNK func_02053a64();       /* extern */
M2C_UNK func_020ae288();                      /* extern */
M2C_UNK func_020ae2a8();                 /* extern */
M2C_UNK func_020ae394();                 /* extern */
M2C_UNK func_020ae480(); /* extern */
M2C_UNK func_020ae4b4();            /* extern */
M2C_UNK func_020ae4c4(); /* extern */

void func_020aed64(void) {
    void **temp_r0;
    void *temp_r5;

    temp_r5 = func_02052064(0);
    func_02016908();
    func_02016918();
    func_020168a8();
    func_020168b8();
    func_0205006c(0x06800000, 0, 0x20000);
    func_0205006c(0x06820000, 0, 0x20000);
    func_020ae288(temp_r5);
    func_02053a64(temp_r5, 1, 0, 0);
    M2C_FIELD(temp_r5, s32 *, 0x2C) =
        (s32) (0x100010 | (((M2C_FIELD(temp_r5, s32 *, 0x2C) & 0xFFBFFF9F) | 0x20) & 0xFFCFFFEF));
    func_020ae2a8(temp_r5, 1);
    func_020ae394(temp_r5, 2);
    func_020ae480(temp_r5, 8, 1, 0, 0, 1, 1);
    M2C_FIELD(temp_r5, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x98)  = 1;
    func_020ae4b4(temp_r5, 8, 3);
    func_020ae480(temp_r5, 0xA, 1, 0, 2, 1, 1);
    M2C_FIELD(temp_r5, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x99)  = 1;
    func_020ae4b4(temp_r5, 0xA, 2);
    func_020ae4c4(temp_r5, 0xC, 1, 0, 4, 3);
    M2C_FIELD(temp_r5, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x9A)  = 1;
    func_020ae4b4(temp_r5, 0xC, 1);
    func_020ae4c4(temp_r5, 0xE, 1, 0, 6, 5);
    M2C_FIELD(temp_r5, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x9B)  = 1;
    func_020ae4b4(temp_r5, 0xE, 0);
    M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) (0x1F00 | (M2C_FIELD(temp_r5, s32 *, 0x2C) & 0xFFFFE0FF));
    temp_r0                         = func_0205208c();
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x14)(temp_r0, 0);
}
