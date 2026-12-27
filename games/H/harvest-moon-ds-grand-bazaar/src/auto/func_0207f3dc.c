#include "m2c.h"

M2C_UNK func_02011a28();                     /* extern */
M2C_UNK func_020137c0();                            /* extern */
M2C_UNK func_0201eb8c();                            /* extern */
M2C_UNK func_020357d4();                            /* extern */
extern s8 data_0226c13b;
extern s8 data_0226c13e;

void func_0207f3dc(void) {
    func_02011a28(0x10);
    data_0226c13e = 0;
    func_0201eb8c();
    func_020357d4();
    func_020137c0();
    data_0226c13b = 0;
}
