/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200b4a8();                     /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_021141fc();                          /* extern */
M2C_UNK func_ov001_02114390();                      /* extern */
extern void *data_ov001_021716d4;

void func_ov001_020a8cdc(void) {
    s8 temp_r1;

    temp_r1                                    = M2C_FIELD(data_ov001_021716d4, s8 *, 0x55);
    M2C_FIELD(data_ov001_021716d4, s8 *, 0x55) = (s8) (temp_r1 - 1);
    if ((s32) temp_r1 > 0) {
        return;
    }
    if (func_ov001_021141fc() == 0) {
        return;
    }
    func_ov001_02114390();
    func_ov001_02099840(0);
    func_0200b4a8(0);
}
