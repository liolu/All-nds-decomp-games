#include "m2c.h"

M2C_UNK func_020e35cc();                         /* extern */

void func_0209e008(void *arg0) {
    M2C_UNK (*temp_r0)();

    func_020e35cc(M2C_FIELD(arg0, s32 *, 0x34));
    func_020e35cc(M2C_FIELD(arg0, s32 *, 0x38));
    temp_r0 = M2C_FIELD(arg0, M2C_UNK(**)(), 0x3C);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0();
}
