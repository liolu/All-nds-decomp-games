/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020158c0();                      /* extern */
M2C_UNK func_02016fc8();                      /* extern */
M2C_UNK func_02017020();                         /* extern */
M2C_UNK func_02017038();                      /* extern */
M2C_UNK func_02017d8c();                      /* extern */

void *func_02016870(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x198);
    if (temp_r5 != 0) {
        func_02017020(temp_r5);
        func_02009540(temp_r5);
    }
    func_02016fc8(arg0 + 0x18C);
    func_02017038(arg0 + 0x168);
    func_020158c0(arg0 + 0xC);
    func_02017d8c(arg0);
    return arg0;
}
