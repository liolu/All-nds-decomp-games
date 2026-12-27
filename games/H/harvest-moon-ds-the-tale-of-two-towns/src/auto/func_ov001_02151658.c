/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259c24;

void func_ov001_02151658(s32 arg0) {
    s32 temp_ip;
    s32 var_lr;
    void *temp_r3;

    var_lr = 0;
    do {
        temp_ip = (var_lr * 0x30) + arg0;
        temp_r3 = M2C_FIELD(&data_ov001_02259c24, s32 *, 8) + (var_lr << 5);
        var_lr += 1;
        M2C_FIELD(temp_r3, s32 *, 0xBC) = temp_ip;
    } while (var_lr < 8);
}
