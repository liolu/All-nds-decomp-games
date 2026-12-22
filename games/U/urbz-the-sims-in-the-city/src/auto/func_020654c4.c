/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"

M2C_UNK func_0204e3d8();       /* extern */
extern M2C_UNK data_02142270;

void func_020654c4(s32 arg0) {
    s32 temp_ip;
    u8 var_lr;

    var_lr = 0;
loop_1:
    temp_ip = (var_lr * 6) + (s32) &data_02142270;
    if ((arg0 == M2C_FIELD(temp_ip, u8 *, 2)) && (M2C_FIELD(temp_ip, u16 *, 0) != 0)) {
        func_0204e3d8(temp_ip, 0, 6);
        return;
    }
    var_lr += 1;
    if ((u32) var_lr >= 0xAU) {
        return;
    }
    goto loop_1;
}
