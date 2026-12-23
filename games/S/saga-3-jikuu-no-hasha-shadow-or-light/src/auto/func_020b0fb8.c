/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02014d18();               /* extern */
M2C_UNK func_02016948();                            /* extern */
M2C_UNK func_02016958();                            /* extern */
M2C_UNK func_02016968();                            /* extern */
M2C_UNK func_02016988();                            /* extern */
void *func_02052064();                           /* extern */
M2C_UNK func_02053abc();                 /* extern */
M2C_UNK func_020ae288();                      /* extern */
M2C_UNK func_020ae2a8();                 /* extern */
M2C_UNK func_020ae32c();                 /* extern */
M2C_UNK func_020ae394();                 /* extern */
M2C_UNK func_020ae480(); /* extern */
M2C_UNK func_020ae4b4();            /* extern */
M2C_UNK func_020ae4c4(); /* extern */

void func_020b0fb8(void) {
    void *temp_r4;

    temp_r4 = func_02052064(1);
    func_02016948();
    func_02016958();
    func_02016968();
    func_02016988();
    func_02014d18(0, 0x06840000, 0x20000);
    func_02014d18(0, 0x06898000, 0x8000);
    func_02014d18(0, 0x068A0000, 0x4000);
    func_020ae288(temp_r4);
    func_02053abc(temp_r4, 0);
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (0x100010 | (M2C_FIELD(temp_r4, s32 *, 0x2C) & 0xFFCFFFEF));
    func_020ae2a8(temp_r4, 4);
    func_020ae32c(temp_r4, 0x80);
    func_020ae394(temp_r4, 0x100);
    func_020ae480(temp_r4, 8, 0, 0, 0x19, 1, 0);
    M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x98)  = 1;
    func_020ae4b4(temp_r4, 8, 3);
    func_020ae480(temp_r4, 0xA, 0, 0, 0x1A, 0, 1);
    M2C_FIELD(temp_r4, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x99)  = 1;
    func_020ae4b4(temp_r4, 0xA, 2);
    func_020ae4c4(temp_r4, 0xC, 0, 0, 0x1B, 2);
    M2C_FIELD(temp_r4, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x9A)  = 1;
    func_020ae4b4(temp_r4, 0xC, 1);
    func_020ae4c4(temp_r4, 0xE, 3, 1, 0x1C, 4);
    M2C_FIELD(temp_r4, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x9B)  = 1;
    func_020ae4b4(temp_r4, 0xE, 0);
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (0x1F00 | (M2C_FIELD(temp_r4, s32 *, 0x2C) & 0xFFFFE0FF));
}
