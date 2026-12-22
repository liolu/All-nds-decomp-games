#include "m2c.h"

M2C_UNK func_02047c88();                      /* extern */
M2C_UNK func_02047e1c();                      /* extern */
M2C_UNK func_02047fb0();                      /* extern */
M2C_UNK func_02048118();                      /* extern */
M2C_UNK func_0204b9ec();                      /* extern */
M2C_UNK func_0204c11c();                            /* extern */

void func_0204c2c8(void *arg0) {
    u32 temp_r0;

    func_0204c11c();
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02047c88(arg0);
            break;
        case 1:
            func_02047e1c(arg0);
            break;
        case 2:
            func_02047fb0(arg0);
            break;
        case 3:
            func_02048118(arg0);
            break;
    }
    func_0204b9ec(arg0);
}
