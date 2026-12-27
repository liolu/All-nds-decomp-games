/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_020a0fac();                          /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
void *func_ov001_021315a4();                        /* extern */
s32 func_ov001_021315b0(); /* extern */
extern u16 data_0205a7b8;

void func_ov001_021586f4(void) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(func_ov001_021315a4(), u16 *, 4) == 2) {
        var_r4 = func_ov001_021315b0(0x18, 0xB8, 0x10, 8, 2);
    }
    if ((data_0205a7b8 & 2) || (func_ov001_020a0fac() != 0)) {
        var_r4 = 1;
    }
    if (var_r4 == 0) {
        return;
    }
    func_ov001_02130b54(0x66);
    func_ov001_02099840(1);
    func_0200b514(6, 2);
}
