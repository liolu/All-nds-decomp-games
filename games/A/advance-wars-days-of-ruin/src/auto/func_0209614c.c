#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
M2C_UNK func_0208fe30();                         /* extern */
M2C_UNK func_02091e50();                            /* extern */
M2C_UNK func_02095ff8();                     /* extern */
s32 func_02096038();                                /* extern */
M2C_UNK func_02097cb8();                            /* extern */
s32 func_0209dc48();                                /* extern */
s32 func_0209dd54();                                /* extern */

void func_0209614c(void *arg0) {
    s32 temp_r4;
    u16 temp_r4_2;

    temp_r4   = func_0209dc48();
    temp_r4_2 = temp_r4 | func_0209dd54();
    if ((func_02096038() != 0) && (temp_r4_2 & 0x400)) {
        func_02095ff8(1);
    }
    if (!(temp_r4_2 & 0x430)) {
        return;
    }
    func_0208fe30(0x10012);
    func_02091e50();
    func_02097cb8();
    M2C_FIELD(arg0, M2C_UNK(**)(), 0x44)();
    func_01ffa6fc(arg0);
}
