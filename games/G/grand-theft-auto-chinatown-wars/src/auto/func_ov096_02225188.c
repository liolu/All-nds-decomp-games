/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01d8();                         /* extern */
M2C_UNK func_ov096_022242f4();                /* extern */

void func_ov096_02225188(void *arg0) {
    func_020b01d8(arg0 + 0x464);
    M2C_FIELD(arg0, s32 *, 0x460) = 0;
    M2C_FIELD(arg0, s32 *, 0x47C) = 1;
    M2C_FIELD(arg0, s8 *, 0x470)  = 1;
    func_ov096_022242f4(arg0);
}
