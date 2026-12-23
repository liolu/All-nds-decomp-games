/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041138();          /* extern */
M2C_UNK func_02041338();                         /* extern */
M2C_UNK func_02041570();                         /* extern */
M2C_UNK func_02041684();                         /* extern */
s32 func_020416c8();                                /* extern */
M2C_UNK func_0204e2ac();                         /* extern */
M2C_UNK func_0204efa0();                            /* extern */
M2C_UNK func_02050398();                         /* extern */

void func_0204e0b0(void) {
    s32 temp_r4;

    func_0204e2ac(0);
    func_02050398(0);
    func_0204efa0();
    func_02041338(0);
    func_02041138(0xFFFF, 0xFFFF, 0xFFFF, 0);
    temp_r4 = func_020416c8();
    func_02041570(1);
    func_02041684(temp_r4);
}
