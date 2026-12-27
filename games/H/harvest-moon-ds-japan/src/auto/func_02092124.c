/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143348();       /* extern */
M2C_UNK func_021434e8();       /* extern */
M2C_UNK func_02143610(); /* extern */
M2C_UNK func_02143678(); /* extern */
M2C_UNK func_02144c38();          /* extern */
extern M2C_UNK data_022bf3a4;
extern M2C_UNK data_022bf7a4;

void func_02092124(s32 arg0) {
    func_02144c38(&data_022bf3a4, 0x400);
    func_02143678(&data_022bf3a4, 0, 0x400);
    func_02144c38(&data_022bf7a4, 0x400);
    func_02143610(&data_022bf7a4, 0, 0x400);
    func_02144c38(arg0 + 0x28FA, 0x600);
    func_021434e8(arg0 + 0x28FA, 0, 0x600);
    func_02144c38(arg0 + 0x2EFA, 0x600);
    func_02143348(arg0 + 0x2EFA, 0, 0x600);
}
