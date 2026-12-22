#include "m2c.h"

M2C_UNK func_02007e20();     /* extern */
extern M2C_UNK data_020f41e0;
extern void *data_027e01d8;

void func_02091d20(void) {
    func_02007e20(&data_020f41e0, M2C_FIELD(data_027e01d8, s32 *, 0x1C) + 0x800, 0x800);
}
