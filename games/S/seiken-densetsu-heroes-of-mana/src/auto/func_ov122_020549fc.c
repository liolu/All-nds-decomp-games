#include "m2c.h"

M2C_UNK func_ov122_02050c7c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov122_02050cd8();                      /* extern */
M2C_UNK func_ov122_02050d44(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_ov122_02052a18(M2C_UNK);                   /* extern */
M2C_UNK func_ov122_02054898();                      /* extern */

void func_ov122_020549fc(void) {
    func_ov122_02050cd8();
    func_ov122_02050d44(0x80, 0xA8, func_ov122_02052a18(2) + 0x2B, 1);
    func_ov122_02054898();
    func_ov122_02050c7c(0, 0x400);
}
