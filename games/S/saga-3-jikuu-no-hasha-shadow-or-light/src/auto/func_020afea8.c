/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_02052064();                           /* extern */
M2C_UNK func_02053a64();       /* extern */
M2C_UNK func_02053abc();                 /* extern */
M2C_UNK func_020adfb8();                 /* extern */
M2C_UNK func_020ae054();                            /* extern */
M2C_UNK func_020ae288();                      /* extern */
M2C_UNK func_020ae2a8();                 /* extern */
M2C_UNK func_020ae4b4();            /* extern */
M2C_UNK func_020ae7bc();                 /* extern */
M2C_UNK func_020ae7f8();                 /* extern */
M2C_UNK func_020af0f8();  /* extern */

void func_020afea8(void) {
    void *temp_r4;
    void *temp_r5;

    temp_r5 = func_02052064(0);
    temp_r4 = func_02052064(1);
    func_020ae054();
    func_020ae288(temp_r5);
    func_020adfb8(temp_r5, 8);
    func_02053a64(temp_r5, 0xE, 0, 1);
    func_020ae7bc(temp_r5, 3);
    func_020ae7f8(temp_r5, 0x60);
    func_020ae2a8(temp_r5, 0x10);
    M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) (0xF00 | (M2C_FIELD(temp_r5, s32 *, 0x2C) & 0xFFFFE0FF));
    func_020ae4b4(temp_r5, 8, 3);
    func_020ae4b4(temp_r5, 0xA, 0);
    func_020ae288(temp_r4);
    func_020ae2a8(temp_r4, 4);
    func_02053abc(temp_r4, 5);
    func_020af0f8(temp_r4, 0xC, 1, 0, 0);
    M2C_FIELD(temp_r4, s32 *, 0x8C) = 5;
    M2C_FIELD(temp_r4, s8 *, 0x9A)  = 1;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (0x400 | (M2C_FIELD(temp_r4, s32 *, 0x2C) & 0xFFFFE0FF));
    func_020ae4b4(temp_r4, 0xC, 3);
}
