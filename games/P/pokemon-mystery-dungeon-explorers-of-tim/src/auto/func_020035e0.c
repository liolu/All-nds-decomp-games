#include "m2c.h"

M2C_UNK func_02007504();                            /* extern */
M2C_UNK func_0206c290();                         /* extern */
extern M2C_UNK data_020a573c;
extern M2C_UNK data_027e0000;

void func_020035e0(void) {
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
    M2C_FIELD(&data_020a573c, s32 *, 0x20)   = (s32) (M2C_FIELD(&data_020a573c, s32 *, 0x20) + 1);
    if (M2C_FIELD(&data_020a573c, u8 *, 8) != 0) {
        func_0206c290(*M2C_FIELD(&data_020a573c, s32 **, 0x34));
    }
    func_02007504();
}
