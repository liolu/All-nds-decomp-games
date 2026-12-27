#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059658();                          /* extern */
M2C_UNK func_02085ba8();                            /* extern */
s32 func_02086bc8();                                /* extern */
s32 func_02086bd0();                          /* extern */
s32 func_0208b78c();                                /* extern */
M2C_UNK func_ov002_0219a790();           /* extern */
M2C_UNK func_ov002_0219b48c();              /* extern */

s32 func_ov002_0219c1a0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02086bc8();
    if (temp_r0 != 0) {
        func_02085ba8();
    }
    if (!(func_02059658(arg0) & 1)) {
        return 0;
    }
    func_02035e8c(0x6D, 2);
    temp_r0_2 = func_0208b78c();
    if (temp_r0 == 0) {
        func_ov002_0219a790(temp_r0_2, arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        return 0;
    }
    func_ov002_0219b48c(M2C_FIELD(arg0, s32 *, 0x3C), func_02086bd0(arg0));
    return 1;
}
