#include "m2c.h"

M2C_UNK func_020801e8();  /* extern */

void func_02081984(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xA2) = (s16) (M2C_FIELD(arg0, s16 *, 0xA2) + 4);
    func_020801e8(arg0, M2C_FIELD(arg0, s32 *, 0x14), 0x1333, 0xC00, 0);
    M2C_FIELD(arg0, s16 *, 0xA2) = (s16) (M2C_FIELD(arg0, s16 *, 0xA2) - 4);
    func_020801e8(arg0, M2C_FIELD(arg0, s32 *, 0x14) + 0x800, 0x1000, 0x4CC, 1);
}
