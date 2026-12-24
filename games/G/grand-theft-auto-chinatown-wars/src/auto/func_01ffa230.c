/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1dc();                   /* extern */
M2C_UNK func_01ffa2e0();                   /* extern */
M2C_UNK func_0200ee20();                            /* extern */
extern M2C_UNK data_021721b8;
extern M2C_UNK data_021e1164;
extern M2C_UNK data_021e1224;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_027e0000;
extern M2C_UNK data_027e019c;
extern M2C_UNK data_027e025c;
extern M2C_UNK data_027e027c;

void func_01ffa230(void) {
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (1 | M2C_FIELD(&data_027e0000, s32 *, 0x3FF8));
    if ((M2C_FIELD(&data_021e1224, u8 *, 0x14) != 0) && (M2C_FIELD(&data_021e1164, s8 *, 0) != 0)) {
        M2C_FIELD(&data_021e1164, s32 *, 0x18) = (s32) M2C_FIELD(&data_021e1164, s32 *, 0x28);
        M2C_FIELD(&data_021e1164, s32 *, 0x1C) = (s32) M2C_FIELD(&data_021e1164, s32 *, 0x2C);
        func_01ffa1dc(&data_027e019c);
        M2C_FIELD(&data_021721b8, u8 *, 4) = (u8) (0x10 | M2C_FIELD(&data_021721b8, u8 *, 4));
    } else if (M2C_FIELD(&data_027e027c, u8 *, 3) != 0) {
        M2C_FIELD(&data_021721b8, u8 *, 4) = (u8) (0x10 | M2C_FIELD(&data_021721b8, u8 *, 4));
    } else if ((M2C_FIELD(&data_021e263c, void **, 0x18) != NULL) &&
               ((u32) (M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), s32 *, 0xF0) - 2) <= 1U)) {
        M2C_FIELD(&data_021721b8, u8 *, 4) = (u8) (0x10 | M2C_FIELD(&data_021721b8, u8 *, 4));
    } else {
        M2C_FIELD(&data_021721b8, u8 *, 4) = (u8) (M2C_FIELD(&data_021721b8, u8 *, 4) & ~0x10);
    }
    if (M2C_FIELD(&data_027e025c, u8 *, 0xE) == 0) {
        func_01ffa2e0(&data_027e019c);
        return;
    }
    func_0200ee20();
}
