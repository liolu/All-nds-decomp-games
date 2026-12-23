/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02028b1c();                            /* extern */

void func_0202a9b0(void *arg0) {
    void *temp_r1;

    func_02028b1c();
    temp_r1 = M2C_FIELD(arg0, void **, 0x11C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, u8 *, 0x18) = (u8) M2C_FIELD(arg0, u8 *, 0xF4);
    }
}
