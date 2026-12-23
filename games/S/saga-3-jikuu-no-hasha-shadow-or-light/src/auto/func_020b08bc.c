/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020168a8();                            /* extern */
M2C_UNK func_020168b8();                            /* extern */
M2C_UNK func_020168c8();                            /* extern */
M2C_UNK func_020168e8();                            /* extern */
M2C_UNK func_02016908();                            /* extern */
M2C_UNK func_02016918();                            /* extern */
M2C_UNK func_0205006c();               /* extern */
void *func_02052064();                           /* extern */
void **func_0205208c();                             /* extern */
M2C_UNK func_02053a64();       /* extern */
M2C_UNK func_020ae288();                      /* extern */
M2C_UNK func_020ae2a8();                 /* extern */
M2C_UNK func_020ae394();                 /* extern */
M2C_UNK func_020ae410();                 /* extern */
M2C_UNK func_020ae4b4();            /* extern */
M2C_UNK func_020af0f8();  /* extern */

void func_020b08bc(void) {
    u32 temp_r5;
    void **temp_r0;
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
    temp_r5 = 0x20000U >> 3;
    func_0205006c(0x06890000, 0, temp_r5);
    func_0205006c(0x06894000, 0, temp_r5);
    func_020ae288(temp_r4);
    func_02053a64(temp_r4, 1, 5, 0);
    M2C_FIELD(temp_r4, s32 *, 0x2C) =
        (s32) (0x100010 | (((M2C_FIELD(temp_r4, s32 *, 0x2C) & 0xFFBFFF9F) | 0x20) & 0xFFCFFFEF));
    func_020ae2a8(temp_r4, 1);
    func_020ae394(temp_r4, 2);
    func_020ae410(temp_r4, 0x20);
    func_020af0f8(temp_r4, 0xC, 1, 0, 0);
    M2C_FIELD(temp_r4, s32 *, 0x8C) = 5;
    M2C_FIELD(temp_r4, s8 *, 0x9A)  = 1;
    func_020ae4b4(temp_r4, 0xC, 3);
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (0x1400 | (M2C_FIELD(temp_r4, s32 *, 0x2C) & 0xFFFFE0FF));
    temp_r0                         = func_0205208c();
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x14)(temp_r0, 0);
}
