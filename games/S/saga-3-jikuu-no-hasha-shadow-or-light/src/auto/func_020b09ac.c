/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02016948();                            /* extern */
M2C_UNK func_02016958();                            /* extern */
M2C_UNK func_02016968();                            /* extern */
M2C_UNK func_02016988();                            /* extern */
M2C_UNK func_0205006c();               /* extern */
void *func_02052064();                           /* extern */
void **func_0205208c();                             /* extern */
M2C_UNK func_02053abc();                 /* extern */
M2C_UNK func_020ae288();                      /* extern */
M2C_UNK func_020ae2a8();                 /* extern */
M2C_UNK func_020ae394();                 /* extern */
M2C_UNK func_020ae410();                 /* extern */
M2C_UNK func_020ae4b4();            /* extern */
M2C_UNK func_020af0f8();  /* extern */

void func_020b09ac(void) {
    void **temp_r0;
    void *temp_r4;

    temp_r4 = func_02052064(1);
    func_02016948();
    func_02016958();
    func_02016968();
    func_02016988();
    func_0205006c(0x06840000, 0, 0x20000);
    func_0205006c(0x06860000, 0, 0x20000);
    func_0205006c(0x06898000, 0, 0x8000);
    func_0205006c(0x068A0000, 0, 0x4000);
    func_020ae288(temp_r4);
    func_02053abc(temp_r4, 5);
    M2C_FIELD(temp_r4, s32 *, 0x2C) =
        (s32) (0x100010 | (((M2C_FIELD(temp_r4, s32 *, 0x2C) & 0xFFBFFF9F) | 0x20) & 0xFFCFFFEF));
    func_020ae2a8(temp_r4, 4);
    func_020ae394(temp_r4, 8);
    func_020ae410(temp_r4, 0x100);
    func_020af0f8(temp_r4, 0xC, 1, 0, 0);
    M2C_FIELD(temp_r4, s32 *, 0x8C) = 5;
    M2C_FIELD(temp_r4, s8 *, 0x9A)  = 1;
    func_020ae4b4(temp_r4, 0xC, 3);
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (0x1400 | (M2C_FIELD(temp_r4, s32 *, 0x2C) & 0xFFFFE0FF));
    temp_r0                         = func_0205208c();
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x14)(temp_r0, 1);
}
