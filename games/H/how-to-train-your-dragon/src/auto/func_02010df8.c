/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0200885c();                         /* extern */
M2C_UNK func_02011f4c();                         /* extern */
M2C_UNK func_020c0c98(); /* extern */
extern M2C_UNK func_020063b8;

void *func_02010df8(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r5 != 0) {
        func_0200885c(temp_r5 + 0x24);
        func_0200885c(temp_r5 + 0x18);
        func_0200885c(temp_r5 + 0xC);
        func_02011f4c(temp_r5);
        func_02008784(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r5_2 != 0) {
        func_0200885c(temp_r5_2 + 0x24);
        func_0200885c(temp_r5_2 + 0x18);
        func_0200885c(temp_r5_2 + 0xC);
        func_02011f4c(temp_r5_2);
        func_02008784(temp_r5_2);
    }
    func_02008784(M2C_FIELD(arg0, s32 *, 0x54));
    func_020c0c98(arg0, 2, 0x24, &func_020063b8);
    return arg0;
}
