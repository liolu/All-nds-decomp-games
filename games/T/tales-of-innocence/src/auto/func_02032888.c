/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02030964();                            /* extern */
M2C_UNK func_020309c4();                         /* extern */
M2C_UNK func_020327ec();                         /* extern */
M2C_UNK func_0204678c();               /* extern */
M2C_UNK func_02046854();               /* extern */

void func_02032888(s32 arg0) {
    s32 temp_r4;

    func_02030964();
    temp_r4 = arg0 + 0x67C;
    if (!(3 & temp_r4)) {
        func_02046854(0, temp_r4, 0x10C);
    } else {
        func_0204678c(0, temp_r4, 2);
        func_02046854(0, temp_r4 + 2, 0x108);
        func_0204678c(0, temp_r4 + 0x10A, 2);
    }
    func_020327ec(arg0);
    func_020309c4(arg0);
}
