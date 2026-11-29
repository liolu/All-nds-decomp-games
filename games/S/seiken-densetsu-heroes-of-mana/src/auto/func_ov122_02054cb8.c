#include "m2c.h"

M2C_UNK func_ov122_02050854(u16, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_ov122_02050c7c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov122_02050cd8();                      /* extern */
M2C_UNK func_ov122_02050d44(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_ov122_02052a18(M2C_UNK);                   /* extern */
M2C_UNK func_ov122_02054630();                      /* extern */
extern M2C_UNK data_ov122_020606c0;

void func_ov122_02054cb8(void) {
    func_ov122_02050cd8();
    func_ov122_02054630();
    func_ov122_02050d44(0x80, 0xA8, func_ov122_02052a18(8) + 0x3A, 1);
    func_ov122_02050854((u16) M2C_FIELD(&data_ov122_020606c0, s32 *, 8), 0x50, 0x74, 4, 0, 1);
    func_ov122_02050c7c(0, 0x400);
}
