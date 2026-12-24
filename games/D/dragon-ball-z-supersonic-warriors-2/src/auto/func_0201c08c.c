/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02005eb4(u8, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern s32 data_020d5ffc;

void func_0201c08c(s32 arg0, s32 arg1) {
    u8 var_r3;

    var_r3 = 0;
loop_1:
    if (((u32) M2C_FIELD((data_020d5ffc + var_r3), u8 *, 0xCE0) < 0x1AU) &&
        (M2C_FIELD((data_020d5ffc + (var_r3 * 2)), u16 *, 0xCD8) == (u16) (arg1 + (arg0 << 8)))) {
        func_02005eb4((u8) (var_r3 + 4), 4, 0, 0, 0, 0x58, 0x80);
        return;
    }
    var_r3 += 1;
    if ((u32) var_r3 >= 3U) {
        return;
    }
    goto loop_1;
}
