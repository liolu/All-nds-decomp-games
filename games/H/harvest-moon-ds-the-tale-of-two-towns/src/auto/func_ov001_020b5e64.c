/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020bbc58();                          /* extern */
s32 func_ov001_020bbc90();                          /* extern */
s32 func_ov001_020bbe78();                          /* extern */
s32 func_ov001_020bbed4();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
M2C_UNK func_ov001_02130ffc();                      /* extern */
extern u8 data_0204fc6f;

void func_ov001_020b5e64(void) {
    if (data_0204fc6f == 0) {
        if (func_ov001_020bbc58() != 0) {
            func_ov001_020b3a98(0x14D);
            func_ov001_0212fd9c(0x531);
            func_ov001_02130ffc();
            return;
        }
        goto block_5;
    }
    if (func_ov001_020bbc90() != 0) {
        func_ov001_020b3a98(0x14C);
        func_ov001_0212fd9c(0x531);
        func_ov001_02130ffc();
        return;
    }
block_5:
    if (func_ov001_020bbe78() != 0) {
        func_ov001_020b3a98(0x15A);
        func_ov001_0212fd9c(0x535);
        func_ov001_02130ffc();
        return;
    }
    if (func_ov001_020bbed4() == 0) {
        return;
    }
    func_ov001_020b3a98(0x159);
    func_ov001_0212fd9c(0x535);
    func_ov001_02130ffc();
}
