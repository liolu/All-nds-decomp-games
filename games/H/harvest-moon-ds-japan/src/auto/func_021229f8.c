/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020043f0();                      /* extern */
M2C_UNK func_020c6254();                            /* extern */
M2C_UNK func_020fb614();                      /* extern */
M2C_UNK func_0212d1b0();                            /* extern */
M2C_UNK func_02143610(); /* extern */
M2C_UNK func_02143678(); /* extern */
M2C_UNK func_02144c38();          /* extern */
extern M2C_UNK (*data_022bf384)(void *);
extern M2C_UNK data_022bf3a4;
extern M2C_UNK data_022bf7a4;

void func_021229f8(void *arg0) {
    func_02144c38(&data_022bf3a4, 0x400);
    func_02143678(&data_022bf3a4, 0, 0x400);
    func_02144c38(&data_022bf7a4, 0x400);
    func_02143610(&data_022bf7a4, 0, 0x400);
    if (M2C_FIELD(arg0, u8 *, 0x368C) == 0) {
        func_020fb614(arg0 + 0x394);
        func_0212d1b0();
        data_022bf384(arg0);
    }
    func_020043f0(arg0 + 0x3664);
    func_020c6254();
}
