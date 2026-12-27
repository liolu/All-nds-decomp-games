/* compiler: dsi/1.2 */
#include "m2c.h"

extern u8 data_ov001_0217b030;
extern M2C_UNK data_ov001_0217b034;

void func_ov001_020efd0c(void) {
    s32 var_lr;
    u8 temp_r1;
    void *temp_r3;

    var_lr = 0;
    if ((s32) data_ov001_0217b030 <= 0) {
        return;
    }
    do {
        temp_r3 = (M2C_UNK *) ((s8 *) &data_ov001_0217b034 + (var_lr * 0x10));
        temp_r1 = M2C_FIELD(temp_r3, u8 *, 0xE);
        var_lr += 1;
        M2C_FIELD(temp_r3, u8 *, 0xF) = temp_r1;
        M2C_FIELD(temp_r3, s8 *, 0xE) = 0;
    } while (var_lr < (s32) data_ov001_0217b030);
}
