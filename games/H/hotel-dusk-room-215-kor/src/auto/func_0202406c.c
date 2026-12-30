#include "m2c.h"

M2C_UNK func_02085000(); /* extern */
M2C_UNK func_02085a74(); /* extern */
extern M2C_UNK data_020ed2ec;
extern M2C_UNK data_020fe9bc;

void func_0202406c(void) {
    func_02085000(&data_020fe9bc, 6, 0xA, 0xE66, 0x1F, 0, 0x7FFF, 0);
    func_02085a74(&data_020fe9bc, 6, 0xD, M2C_FIELD(&data_020ed2ec, s32 *, 0x20), M2C_FIELD(&data_020ed2ec, s32 *, 0x1c), 0x48,
                  0x20, 0, 0, 0x48, 0x20, 0xCCD, 0x1F, 3, 0x7FFF, 0, -1);
    func_02085a74(&data_020fe9bc, 6, 0xE, M2C_FIELD(&data_020ed2ec, s32 *, 0x10), M2C_FIELD(&data_020ed2ec, s32 *, 0xc), 0x48,
                  0x20, 0, 0, 0x48, 0x20, 0xCCD, 0x1F, 4, 0x7FFF, 0, -1);
}
