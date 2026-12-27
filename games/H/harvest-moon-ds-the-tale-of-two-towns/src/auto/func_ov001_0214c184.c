/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b020(); /* extern */
M2C_UNK func_0200b514();            /* extern */
s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_0209eddc();      /* extern */
M2C_UNK func_ov001_0209eec0();                      /* extern */
s32 func_ov001_020a0fac();                          /* extern */
M2C_UNK func_ov001_02114258();                      /* extern */
M2C_UNK func_ov001_021143d4();                      /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern u16 data_0205a7b8;
extern M2C_UNK data_ov001_02259c14;

void func_ov001_0214c184(void) {
    s32 var_r4;

    var_r4 = 0;
    func_0200ae8c(0);
    func_0200b020(4, 0x1B, 8, 8);
    func_0200ae8c(1);
    func_ov001_0209eec0();
    if ((M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0xAFC) == 0) &&
        ((data_0205a7b8 & 2) || (func_ov001_020a0fac() != 0))) {
        if (func_0200b8f8() == 0) {
            return;
        }
        func_ov001_0209eddc(-1, 0);
        func_ov001_02130b54(0x66);
        var_r4 = 1;
        goto block_6;
    }
block_6:
    if (var_r4 == 0) {
        return;
    }
    func_ov001_021143d4();
    func_ov001_02114258();
    func_ov001_02099840(2);
    func_0200b514(6, 2);
}
