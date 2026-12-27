#include "m2c.h"

M2C_UNK func_020188cc();                            /* extern */
M2C_UNK func_0202e22c(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_0203722c(s32, s32);                    /* extern */
M2C_UNK func_0213762c(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02139098(s32, M2C_UNK);                /* extern */
extern s32 data_021795a0;
extern M2C_UNK func_0213732c;

void func_02036e84(s32 arg0) {
    s32 var_r4;

    func_020188cc();
    func_02139098(arg0 + 0x23C0, 0x3000);
    func_0213762c(arg0 + 0x23C0, data_021795a0 << 5, 0x3000);
    func_0202e22c(arg0 + 0x5568, &func_0213732c, 0);
    var_r4 = 0;
    do {
        func_0203722c(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xA);
}
