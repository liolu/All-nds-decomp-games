/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_020158c0();                      /* extern */
M2C_UNK func_02016fc8();                      /* extern */
M2C_UNK func_02017020();                      /* extern */
M2C_UNK func_02017038();                      /* extern */
M2C_UNK func_02017d8c();                      /* extern */

void *func_0201682c(void *arg0) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x198);
    if (temp_r5 != NULL) {
        func_02017020(temp_r5);
        func_02009540(temp_r5);
    }
    func_02016fc8(arg0 + 0x18C);
    func_02017038(arg0 + 0x168);
    func_020158c0(arg0 + 0xC);
    func_02017d8c(arg0);
    func_02009540(arg0);
    return arg0;
}
