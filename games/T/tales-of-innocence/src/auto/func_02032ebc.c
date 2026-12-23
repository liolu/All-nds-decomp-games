/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02030964();                            /* extern */
M2C_UNK func_020309c4();                         /* extern */
M2C_UNK func_02032e4c();                         /* extern */
M2C_UNK func_0204678c();               /* extern */
M2C_UNK func_02046854();               /* extern */

void func_02032ebc(s32 arg0) {
    s32 temp_r4;

    func_02030964();
    temp_r4 = arg0 + 0x6D4;
    if (!(temp_r4 & 3)) {
        func_02046854(0, temp_r4, 0x100);
    } else {
        func_0204678c(0, temp_r4, 2);
        func_02046854(0, temp_r4 + 2, 0xFC);
        func_0204678c(0, temp_r4 + 0xFE, 2);
    }
    func_02032e4c(arg0);
    func_020309c4(arg0);
}
