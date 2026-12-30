#include "m2c.h"

M2C_UNK func_02084730(); /* extern */
M2C_UNK func_020851a4(); /* extern */
extern M2C_UNK data_020ebdc0;
extern M2C_UNK data_020fea78;

void func_02023820(void) {
    func_02084730(&data_020fea78, 6, 0xA, 0xE66, 0x1F, 0, 0x7FFF, 0);
    func_020851a4(&data_020fea78, 6, 0xD, M2C_FIELD(&data_020ebdc0, s32 *, 0x34), M2C_FIELD(&data_020ebdc0, s32 *, 0x30), 0x48,
                  0x20, 0, 0, 0x48, 0x20, 0xCCD, 0x1F, 3, 0x7FFF, 0, -1);
    func_020851a4(&data_020fea78, 6, 0xE, M2C_FIELD(&data_020ebdc0, s32 *, 0x24), M2C_FIELD(&data_020ebdc0, s32 *, 0x20), 0x48,
                  0x20, 0, 0, 0x48, 0x20, 0xCCD, 0x1F, 4, 0x7FFF, 0, -1);
}
