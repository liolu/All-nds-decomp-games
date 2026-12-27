#include "m2c.h"

s32 func_02086be0();                         /* extern */
s32 func_02087c20();                         /* extern */
M2C_UNK func_02088d3c();                /* extern */
M2C_UNK func_0208c484();                    /* extern */
M2C_UNK func_0208c508();                    /* extern */
M2C_UNK func_ov002_0219efe4(); /* extern */

s32 func_ov002_0219f1b4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02087c20(arg1);
    func_0208c484(M2C_FIELD(arg0, s32 *, 0x10), temp_r0);
    if (func_02086be0(arg1) != 0) {
        return 0;
    }
    func_ov002_0219efe4(arg0, arg1, 0);
    if (func_02086be0(arg1) == 0) {
        func_02088d3c(temp_r0, arg1);
        func_0208c508(M2C_FIELD(arg0, s32 *, 0x10), temp_r0);
    }
    return 0;
}
