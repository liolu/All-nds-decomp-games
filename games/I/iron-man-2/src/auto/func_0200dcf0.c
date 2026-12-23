/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02009a30();                         /* extern */
M2C_UNK func_0200f240();                         /* extern */
M2C_UNK func_0215e9c8(); /* extern */
extern M2C_UNK func_02006d78;

void *func_0200dcf0(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r5 != 0) {
        func_02009a30(temp_r5 + 0x24);
        func_02009a30(temp_r5 + 0x18);
        func_02009a30(temp_r5 + 0xC);
        func_0200f240(temp_r5);
        func_02009958(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r5_2 != 0) {
        func_02009a30(temp_r5_2 + 0x24);
        func_02009a30(temp_r5_2 + 0x18);
        func_02009a30(temp_r5_2 + 0xC);
        func_0200f240(temp_r5_2);
        func_02009958(temp_r5_2);
    }
    func_02009958(M2C_FIELD(arg0, s32 *, 0x54));
    func_0215e9c8(arg0, 2, 0x24, &func_02006d78);
    return arg0;
}
