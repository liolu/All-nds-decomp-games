#include "m2c.h"

M2C_UNK func_02017cd8();                            /* extern */
M2C_UNK func_0202d558(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_02036408(s32, s32);                    /* extern */
M2C_UNK func_02141c54(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_021436e0(s32, M2C_UNK);                /* extern */
extern s32 data_02183c18;
extern M2C_UNK func_02141954;

void func_02036060(s32 arg0) {
    s32 var_r4;

    func_02017cd8();
    func_021436e0(arg0 + 0x23C0, 0x3000);
    func_02141c54(arg0 + 0x23C0, data_02183c18 << 5, 0x3000);
    func_0202d558(arg0 + 0x5568, &func_02141954, 0);
    var_r4 = 0;
    do {
        func_02036408(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xA);
}
