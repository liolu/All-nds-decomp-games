/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02008880();                         /* extern */
M2C_UNK func_0201935c();                         /* extern */
M2C_UNK func_020db86c(); /* extern */
extern M2C_UNK func_02006660;

void *func_020182a0(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r5 != 0) {
        func_02008880(temp_r5 + 0x24);
        func_02008880(temp_r5 + 0x18);
        func_02008880(temp_r5 + 0xC);
        func_0201935c(temp_r5);
        func_0200871c(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r5_2 != 0) {
        func_02008880(temp_r5_2 + 0x24);
        func_02008880(temp_r5_2 + 0x18);
        func_02008880(temp_r5_2 + 0xC);
        func_0201935c(temp_r5_2);
        func_0200871c(temp_r5_2);
    }
    func_0200871c(M2C_FIELD(arg0, s32 *, 0x54));
    func_020db86c(arg0, 2, 0x24, &func_02006660);
    return arg0;
}
