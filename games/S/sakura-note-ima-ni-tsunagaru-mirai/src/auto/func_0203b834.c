#include "m2c.h"

M2C_UNK func_0200f398();          /* extern */
M2C_UNK func_02019350();          /* extern */
extern M2C_UNK data_021bc554;
extern M2C_UNK data_021bc584;
extern M2C_UNK data_021bc5cc;

void func_0203b834(M2C_UNK arg0) {
    func_0200f398(arg0, &data_021bc584);
    M2C_FIELD(&data_021bc554, s32 *, 0x8C) = 1;
    func_02019350(&data_021bc5cc, arg0);
}
