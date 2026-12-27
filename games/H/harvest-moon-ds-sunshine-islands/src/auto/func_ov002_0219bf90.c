#include "m2c.h"

s32 func_02086b78();                         /* extern */
s32 func_0208b78c();                                /* extern */
M2C_UNK func_0208c1c8();           /* extern */
M2C_UNK func_ov002_021a0104();              /* extern */
s32 func_ov002_021a08f0();                          /* extern */
s32 func_ov002_021a2064();                  /* extern */
s32 func_ov002_021a2088();                          /* extern */

void func_ov002_0219bf90(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0208b78c();
    temp_r4 = func_ov002_021a08f0();
    if (func_ov002_021a2088() == 0) {
        func_ov002_021a0104(temp_r5, 0x3FF);
        return;
    }
    if (func_ov002_021a2064(temp_r4, func_02086b78(arg1)) == 0) {
        func_ov002_021a0104(temp_r5, 0x3FD);
        return;
    }
    func_0208c1c8(temp_r5, 0x3FE, 0x87);
}
