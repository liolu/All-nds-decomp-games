/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020180d8();              /* extern */
M2C_UNK func_02018110();                      /* extern */

void func_020180f0(void *arg0, void *arg1) {
    void *temp_r0;

    func_02018110(arg1);
    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 0x14) = arg1;
    } else {
        func_020180d8(temp_r0, arg1);
    }
    M2C_FIELD(arg1, void **, 0x18) = arg0;
}
