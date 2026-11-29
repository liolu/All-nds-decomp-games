#include "m2c.h"

M2C_UNK func_ov122_02050c7c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov122_02050cd8();                      /* extern */
M2C_UNK func_ov122_02050d44(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_ov122_02052a18(M2C_UNK);                   /* extern */
M2C_UNK func_ov122_02054630();                      /* extern */
extern M2C_UNK data_ov122_02061504;

void func_ov122_02055114(void) {
    func_ov122_02050cd8();
    func_ov122_02054630();
    if (((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDDC) << 0x10) >> 0x18) != 0) {
        func_ov122_02050d44(0x48, 0xA8, func_ov122_02052a18(0x12) + 0x3C, 1);
    }
    if ((u32) ((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDDC) << 0x10) >> 0x18) <
        (u32) (((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDDC) << 8) >> 0x18) - 1)) {
        func_ov122_02050d44(0xB8, 0xA8, func_ov122_02052a18(0x13) + 0x3A, 1);
    }
    func_ov122_02050d44(0xD4, 0x14, func_ov122_02052a18(0x11) + 0x29, 1);
    func_ov122_02050c7c(0, 0x400);
}
