/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020224a0();                      /* extern */
M2C_UNK func_020224ec();                         /* extern */
M2C_UNK func_0212b1ac(); /* extern */
extern M2C_UNK func_02022188;

void *func_0202219c(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        func_020224ec(temp_r5);
        func_02004634(temp_r5);
    }
    func_020224a0(arg0 + 0x80);
    func_0212b1ac(arg0, 4, 0x20, &func_02022188);
    return arg0;
}
