/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff98ec();                      /* extern */
M2C_UNK func_01ffba14();          /* extern */
M2C_UNK func_01ffba44();       /* extern */
M2C_UNK func_01ffba54();              /* extern */
M2C_UNK func_01ffbaa4();              /* extern */
M2C_UNK func_02076fc8();                      /* extern */

void func_02006894(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1B0);
    if (temp_r0 != 0) {
        func_01ffba14(temp_r0, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30) + 0x28000,
                      M2C_FIELD(arg0, s32 *, 0x34));
    }
    func_01ffba54(arg0, arg0 + 0x100);
    func_01ffbaa4(arg0, arg0 + 0x7C);
    func_01ff98ec(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x1B6) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C) - 0x333;
        if (temp_r1 > 0) {
            func_01ffba44(arg0, temp_r1, temp_r1, temp_r1);
            return;
        }
        func_02076fc8(arg0);
    }
}
