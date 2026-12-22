#include "m2c.h"

M2C_UNK func_01ff9e44(); /* extern */
M2C_UNK func_0207c780();              /* extern */
extern M2C_UNK data_0211e068;
extern M2C_UNK data_0211e738;
extern void *data_027e01d8;

void func_02091c98(void) {
    func_0207c780(&data_0211e738, M2C_FIELD(data_027e01d8, s32 *, 0x1C));
    func_01ff9e44(&data_0211e068, 0x200, 0x20);
}
