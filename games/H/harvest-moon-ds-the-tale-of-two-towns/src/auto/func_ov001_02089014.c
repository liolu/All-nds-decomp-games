/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020e0990();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */
extern u8 data_0204fc6f;
extern M2C_UNK data_02052698;

void func_ov001_02089014(s32 arg0) {
    s32 var_r3;
    u8 temp_r0;
    u8 temp_r2;
    void *temp_r4;

    temp_r4 = (M2C_UNK *) ((s8 *) &data_02052698 + (func_ov001_020e0990() << 7));
    func_ov001_0212fdbc(0x243);
    if ((arg0 != 0x17) && (arg0 != 0x2C)) {
        return;
    }
    if (data_0204fc6f == 0) {
        temp_r2 = M2C_FIELD(temp_r4, u8 *, 0x34);
        var_r3  = 0;
        if ((u32) temp_r2 <= 0x15U) {
            if (0x200003 & (1 << temp_r2)) {
                var_r3 = 1;
            }
        }
    } else {
        temp_r0 = M2C_FIELD(temp_r4, u8 *, 0x34);
        var_r3  = 1;
        if ((temp_r0 != 8) && (temp_r0 != 0x29)) {
            var_r3 = 0;
        }
    }
    if (var_r3 != 0) {
        return;
    }
    func_ov001_0212fd9c(0x243);
}
