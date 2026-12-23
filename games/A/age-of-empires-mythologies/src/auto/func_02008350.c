/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003bb4();                         /* extern */
M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02007e10();                      /* extern */
M2C_UNK func_02008fec();                         /* extern */

void *func_02008350(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r5 != 0) {
        func_02003bb4(temp_r5 + 0x24);
        func_02003bb4(temp_r5 + 0x18);
        func_02003bb4(temp_r5 + 0xC);
        func_02008fec(temp_r5);
        func_02004634(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r5_2 != 0) {
        func_02003bb4(temp_r5_2 + 0x24);
        func_02003bb4(temp_r5_2 + 0x18);
        func_02003bb4(temp_r5_2 + 0xC);
        func_02008fec(temp_r5_2);
        func_02004634(temp_r5_2);
    }
    func_02004634(M2C_FIELD(arg0, s32 *, 0x54));
    func_02007e10(arg0);
    return arg0;
}
