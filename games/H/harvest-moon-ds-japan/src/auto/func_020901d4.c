/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143348();       /* extern */
M2C_UNK func_021434e8();       /* extern */
M2C_UNK func_02143610(); /* extern */
M2C_UNK func_02143678(); /* extern */
M2C_UNK func_02144c38();          /* extern */
extern M2C_UNK data_022bf3a4;
extern M2C_UNK data_022bf7a4;

void func_020901d4(s32 arg0) {
    func_02144c38(&data_022bf3a4, 0x400);
    func_02143678(&data_022bf3a4, 0, 0x400);
    func_02144c38(&data_022bf7a4, 0x400);
    func_02143610(&data_022bf7a4, 0, 0x400);
    func_02144c38(arg0 + 0x4F4, 0x600);
    func_021434e8(arg0 + 0x4F4, 0, 0x600);
    func_02144c38(arg0 + 0xAF4, 0x600);
    func_02143348(arg0 + 0xAF4, 0, 0x600);
}
