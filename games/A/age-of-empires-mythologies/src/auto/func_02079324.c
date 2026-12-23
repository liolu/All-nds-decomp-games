/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020036bc();                         /* extern */
s32 func_0200370c();                             /* extern */
M2C_UNK func_02004634();                         /* extern */
void *func_02060b8c();                              /* extern */
M2C_UNK func_020a6270();                         /* extern */
s32 func_020a6298();                             /* extern */

void func_02079324(void *arg0) {
    s32 temp_r4;

    if ((M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) != 0xA1D8753A) && (M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) != 0x53658758)) {
        temp_r4                      = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        if (temp_r4 != 0) {
            func_020a6270(temp_r4);
            func_02004634(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        return;
    }
    if (func_0200370c(M2C_FIELD(arg0, s32 *, 0x38)) == 0) {
        func_020036bc(M2C_FIELD(arg0, s32 *, 0x38));
        return;
    }
    if (func_020a6298(M2C_FIELD(arg0, s32 *, 0x34)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
}
