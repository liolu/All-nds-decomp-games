/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02011e84();                      /* extern */
M2C_UNK func_0203447c();                      /* extern */
M2C_UNK func_0204279c();                         /* extern */
M2C_UNK func_02042bd8();                      /* extern */
M2C_UNK func_02050970();                         /* extern */
M2C_UNK func_0205127c();                      /* extern */
M2C_UNK func_020520d4();                      /* extern */
M2C_UNK func_020520ec();                      /* extern */
M2C_UNK func_02092cfc();                      /* extern */

void *func_020517b4(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;

    func_02050970(arg0 + 0x75C);
    func_0204279c(arg0 + 0x740);
    func_0204279c(arg0 + 0x734);
    temp_r4 = M2C_FIELD(arg0, void **, 0x730);
    if (temp_r4 != NULL) {
        func_0203447c(temp_r4);
        func_02008000(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x72C);
    if (temp_r4_2 != NULL) {
        func_0205127c(temp_r4_2);
        func_02008000(temp_r4_2);
    }
    func_020520d4(arg0 + 0x71C);
    func_020520ec(arg0 + 0x70C);
    temp_r4_3 = arg0 + 0x10;
    func_02011e84(temp_r4_3 + 0x60);
    func_02092cfc(temp_r4_3);
    func_02042bd8(arg0 + 4);
    func_02008000(arg0);
    return arg0;
}
