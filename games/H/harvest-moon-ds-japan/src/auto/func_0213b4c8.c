/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c6254();                            /* extern */
M2C_UNK func_02143610(); /* extern */
M2C_UNK func_02143678(); /* extern */
M2C_UNK func_02144c38();          /* extern */
extern M2C_UNK (*data_022bf384)(M2C_UNK);
extern M2C_UNK data_022bf3a4;
extern M2C_UNK data_022bf7a4;

void func_0213b4c8(void) {
    func_02144c38(&data_022bf3a4, 0x400);
    func_02143678(&data_022bf3a4, 0, 0x400);
    func_02144c38(&data_022bf7a4, 0x400);
    func_02143610(&data_022bf7a4, 0, 0x400);
    data_022bf384(0);
    func_020c6254();
}
