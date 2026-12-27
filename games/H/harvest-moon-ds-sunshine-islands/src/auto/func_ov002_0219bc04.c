#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02086b78();                         /* extern */
M2C_UNK func_0208b78c();                            /* extern */
s32 func_ov002_0219a7d8();                          /* extern */
s32 func_ov002_0219b404();              /* extern */
M2C_UNK func_ov002_0219b440();              /* extern */
M2C_UNK func_ov002_0219b4d8();          /* extern */
s32 func_ov002_0219b8d4();                       /* extern */

void func_ov002_0219bc04(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_0208b78c();
    temp_r0 = func_ov002_0219a7d8();
    if (func_ov002_0219b404(temp_r0, arg1) != 0) {
        func_02035e8c(0x66, 2);
        func_ov002_0219b440(temp_r0, func_02086b78(arg1));
        return;
    }
    if (func_ov002_0219b8d4(temp_r0) == 0) {
        return;
    }
    func_02035e8c(0x66, 2);
    func_ov002_0219b4d8(temp_r0, 0);
}
