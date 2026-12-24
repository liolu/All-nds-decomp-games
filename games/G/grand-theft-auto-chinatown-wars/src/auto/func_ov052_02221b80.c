/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
s32 func_ov052_02221b2c();                  /* extern */
M2C_UNK func_ov052_02221bd8();        /* extern */
M2C_UNK func_ov052_02221c20();   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov052_02221b80(s32 arg0) {
    s32 sp0[2];
    s32 var_r5;

    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    var_r5 = 0;
    do {
        func_ov052_02221bd8(sp0, arg0 + 0x40);
        func_ov052_02221c20(func_ov052_02221b2c(arg0 + 0x50, var_r5), var_r5, sp0);
        func_020b01b8(sp0);
        var_r5 += 1;
    } while (var_r5 < 2);
    func_020a2e2c(1, 0);
}
