/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_02017dbc();                         /* extern */
M2C_UNK func_020182dc();                         /* extern */
M2C_UNK func_0201ae08();                      /* extern */
M2C_UNK func_0201cbfc();                      /* extern */
M2C_UNK func_0204870c();                      /* extern */

void *func_0204b7e4(void *arg0) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xF4);
    if (temp_r5 != NULL) {
        func_020182dc(temp_r5 + 0xE4);
        func_02017dbc(temp_r5 + 0xC8);
        func_0201ae08(temp_r5 + 0x5C);
        func_0201ae08(temp_r5);
        func_02008784(temp_r5);
    }
    func_0201cbfc(arg0 + 0x6C);
    func_0201ae08(arg0 + 0x10);
    func_0204870c(arg0 + 4);
    func_02008784(arg0);
    return arg0;
}
