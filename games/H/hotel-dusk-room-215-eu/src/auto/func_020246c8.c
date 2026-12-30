#include "m2c.h"

M2C_UNK func_02085af4(); /* extern */
M2C_UNK func_02086568(); /* extern */
extern M2C_UNK data_020eec64;
extern M2C_UNK data_02101a58;

void func_020246c8(void) {
    func_02085af4(&data_02101a58, 6, 0xA, 0xE66, 0x1F, 0, 0x7FFF, 0);
    func_02086568(&data_02101a58, 6, 0xD, M2C_FIELD(&data_020eec64, s32 *, 0x34), M2C_FIELD(&data_020eec64, s32 *, 0x30), 0x48,
                  0x20, 0, 0, 0x48, 0x20, 0xCCD, 0x1F, 3, 0x7FFF, 0, -1);
    func_02086568(&data_02101a58, 6, 0xE, M2C_FIELD(&data_020eec64, s32 *, 0x24), M2C_FIELD(&data_020eec64, s32 *, 0x20), 0x48,
                  0x20, 0, 0, 0x48, 0x20, 0xCCD, 0x1F, 4, 0x7FFF, 0, -1);
}
