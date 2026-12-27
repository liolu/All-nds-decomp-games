#include "m2c.h"

M2C_UNK func_020c4120();     /* extern */
extern M2C_UNK data_02157d60;
extern M2C_UNK data_0215a144;
extern M2C_UNK data_0215a150;
extern M2C_UNK data_0215cc6b;
extern M2C_UNK data_02166140;
extern M2C_UNK data_0226a6f4;

void func_0205bb60(void) {
    if (M2C_FIELD(&data_0226a6f4, s32 *, 4) == 0) {
        return;
    }
    func_020c4120(&data_0215a150, M2C_FIELD(&data_0226a6f4, s32 *, 4), 0xC);
    func_020c4120(&data_0215a144, M2C_FIELD(&data_0226a6f4, s32 *, 4) + 0xC, 0xC);
    func_020c4120(&data_02157d60, M2C_FIELD(&data_0226a6f4, s32 *, 4) + 0x18, 0x94);
    func_020c4120(&data_02166140, M2C_FIELD(&data_0226a6f4, s32 *, 4) + 0xAC, 0x200);
    func_020c4120(&data_0215cc6b, M2C_FIELD(&data_0226a6f4, s32 *, 4) + 0x2AC, 1);
}
