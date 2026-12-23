/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020276e0();                         /* extern */
M2C_UNK func_02030964();                            /* extern */
M2C_UNK func_020309c4();                         /* extern */
M2C_UNK func_0204678c();               /* extern */
M2C_UNK func_02046854();               /* extern */

void func_02027824(s32 arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    func_02030964();
    temp_r5 = arg0 + 0x67C;
    if (!(3 & temp_r5)) {
        func_02046854(0, temp_r5, 0x200);
    } else {
        func_0204678c(0, temp_r5, 2);
        func_02046854(0, temp_r5 + 2, 0x1FC);
        func_0204678c(0, temp_r5 + 0x1FE, 2);
    }
    temp_r5_2 = arg0 + 0x87C;
    if (!(3 & temp_r5_2)) {
        func_02046854(0, temp_r5_2, 0x200);
    } else {
        func_0204678c(0, temp_r5_2, 2);
        func_02046854(0, temp_r5_2 + 2, 0x1FC);
        func_0204678c(0, temp_r5_2 + 0x1FE, 2);
    }
    func_020276e0(arg0);
    func_020309c4(arg0);
}
