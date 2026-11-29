#include "m2c.h"

M2C_UNK func_ov122_02050c7c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov122_02050cd8();                      /* extern */
M2C_UNK func_ov122_02050d44(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_ov122_02052a18(M2C_UNK);                   /* extern */
M2C_UNK func_ov122_02054630();                      /* extern */

void func_ov122_0205506c(void) {
    func_ov122_02050cd8();
    func_ov122_02054630();
    func_ov122_02050d44(0x80, 0x40, func_ov122_02052a18(0xC) + 0x40, 1);
    func_ov122_02050d44(0x80, 0x60, func_ov122_02052a18(0xD) + 0x42, 1);
    func_ov122_02050d44(0x80, 0x80, func_ov122_02052a18(0xE) + 0x44, 1);
    func_ov122_02050d44(0x80, 0xA0, func_ov122_02052a18(0xF) + 0x46, 1);
    func_ov122_02050d44(0xD8, 0x18, func_ov122_02052a18(0x10) + 0x2F, 1);
    func_ov122_02050c7c(0, 0x400);
}
