/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_0200dbf4();                         /* extern */
M2C_UNK func_0204facc();                         /* extern */
M2C_UNK func_02082718();          /* extern */
M2C_UNK func_02082958();                            /* extern */

void func_0204ff60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0204facc(arg0 + 0x98);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r0 != arg3) {
        if (temp_r0 != 0) {
            func_02004184(temp_r0 + 4, arg0 + 0x90);
        }
        M2C_FIELD(arg0, s32 *, 0x94) = arg3;
        temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x94);
        if (temp_r0_2 != 0) {
            func_02004174(temp_r0_2 + 4, arg0 + 0x90);
        }
    }
    if (arg2 != 0) {
        func_02082718(arg2, 0x7F, 0xC00, 0);
        func_02082958();
        func_0200dbf4(0x1E);
    }
}
