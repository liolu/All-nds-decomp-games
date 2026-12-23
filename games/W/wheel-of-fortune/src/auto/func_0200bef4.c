/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_020080e8();                         /* extern */
M2C_UNK func_0200ceb4();                         /* extern */
M2C_UNK func_020a269c(); /* extern */
extern M2C_UNK func_020061ec;

void *func_0200bef4(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r5 != 0) {
        func_020080e8(temp_r5 + 0x24);
        func_020080e8(temp_r5 + 0x18);
        func_020080e8(temp_r5 + 0xC);
        func_0200ceb4(temp_r5);
        func_02008000(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r5_2 != 0) {
        func_020080e8(temp_r5_2 + 0x24);
        func_020080e8(temp_r5_2 + 0x18);
        func_020080e8(temp_r5_2 + 0xC);
        func_0200ceb4(temp_r5_2);
        func_02008000(temp_r5_2);
    }
    func_02008000(M2C_FIELD(arg0, s32 *, 0x54));
    func_020a269c(arg0, 2, 0x24, &func_020061ec);
    return arg0;
}
