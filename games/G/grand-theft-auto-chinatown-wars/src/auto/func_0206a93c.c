/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_02055d20();                            /* extern */

void func_0206a93c(void *arg0, s16 arg1, s16 arg2) {
    s32 temp_r0;
    void *temp_r2;

    func_02055d20();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_r0 != 0) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x68);
        func_0200c408(temp_r0, arg1 + (s16) M2C_FIELD(temp_r2, s32 *, 0x74),
                      arg2 + (s16) M2C_FIELD(temp_r2, s32 *, 0x78) + 0x100);
    }
    M2C_FIELD(arg0, s16 *, 0xB8) = arg1;
    M2C_FIELD(arg0, s16 *, 0xBA) = arg2;
}
