#include "m2c.h"

M2C_UNK func_ov122_02050c7c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov122_02050cd8();                      /* extern */
M2C_UNK func_ov122_02050d44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov122_02054630();                      /* extern */
extern M2C_UNK data_ov122_02061504;

void func_ov122_0205577c(void) {
    func_ov122_02050cd8();
    func_ov122_02054630();
    if (((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDDC) * 0x10) >> 0x1F) != 0) {
        func_ov122_02050d44(0x80, 0x78, 0x7C, 0);
    }
    func_ov122_02050c7c(0, 0x400);
}
