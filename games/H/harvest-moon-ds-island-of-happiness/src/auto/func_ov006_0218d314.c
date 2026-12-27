#include "m2c.h"

M2C_UNK func_02018a44();       /* extern */
M2C_UNK func_02018a98();       /* extern */
M2C_UNK func_0201b39c();                /* extern */
extern s32 data_ov006_021950a8;

void func_ov006_0218d314(void) {
    func_0201b39c(data_ov006_021950a8, 0x800);
    func_02018a44(data_ov006_021950a8, 0, 0x400);
    func_02018a98(data_ov006_021950a8 + 0x400, 0, 0x400);
}
