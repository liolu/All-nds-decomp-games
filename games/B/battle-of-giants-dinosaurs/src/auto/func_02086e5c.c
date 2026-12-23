/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200b0dc();                             /* extern */
M2C_UNK func_0206c288();            /* extern */
M2C_UNK func_0206c890();            /* extern */

void func_02086e5c(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xB8);
    if (temp_r0 != 0) {
        if (arg1 != temp_r0) {
            func_0206c890(func_0200b0dc(), arg0, 1);
        }
    } else if (arg1 != 0) {
        func_0206c890(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), s32 *, 0x30) + 0x24, arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = arg1;
    if ((M2C_FIELD(arg0, s32 *, 0xB8) != 0) && (func_0200b0dc() != 0)) {
        func_0206c288(func_0200b0dc(M2C_FIELD(arg0, s32 *, 0xB8)), arg0, 1);
        return;
    }
    func_0206c288(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), s32 *, 0x30) + 0x24, arg0, 0);
}
