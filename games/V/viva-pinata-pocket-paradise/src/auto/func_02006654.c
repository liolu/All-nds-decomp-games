/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02010c9c();                           /* extern */
M2C_UNK func_020224e0();                 /* extern */
M2C_UNK func_02075f4c();          /* extern */

void func_02006654(void *arg0) {
    s16 temp_r0;

    M2C_FIELD(arg0, void **, 0x1AC) = func_02010c9c(M2C_FIELD(arg0, s32 *, 0x130));
    M2C_FIELD(arg0, s8 *, 0x1B6)    = 0;
    func_020224e0(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0x10));
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 4);
    if (temp_r0 != 0) {
        func_02075f4c(temp_r0, 0, 0, 0);
    }
}
