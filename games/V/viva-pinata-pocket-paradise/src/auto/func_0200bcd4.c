/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020224e0();                 /* extern */
void *func_02068734();                           /* extern */
M2C_UNK func_02075f4c();          /* extern */

void func_0200bcd4(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, void **, 0x1AC) = func_02068734(M2C_FIELD(arg0, s32 *, 0x130));
    M2C_FIELD(arg0, s32 *, 0x1B0)   = -1;
    func_020224e0(arg0, 0x1333);
    M2C_FIELD(arg0, s32 *, 0x1B0) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 4);
    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x1B0);
    if (temp_r2 != -1) {
        func_02075f4c((s16) temp_r2, 0, 0, 0);
    }
}
