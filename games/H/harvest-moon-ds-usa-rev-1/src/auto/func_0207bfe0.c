#include "m2c.h"

M2C_UNK func_02017514();                            /* extern */
M2C_UNK func_02021d70(s32);                         /* extern */
M2C_UNK func_0202d558(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_0207c58c(s32, s32);                    /* extern */
M2C_UNK func_02141c54(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_021436e0(s32, M2C_UNK);                /* extern */
extern s32 data_02183c18;
extern M2C_UNK func_02141954;

void func_0207bfe0(s32 arg0) {
    s32 var_r5;

    func_02017514();
    func_02021d70(arg0 + 0x2510);
    func_021436e0(arg0 + 0x464C, 0x3000);
    func_02141c54(arg0 + 0x464C, data_02183c18 << 5, 0x3000);
    func_0202d558(arg0 + 0x764C, &func_02141954, 0);
    var_r5 = 0;
    do {
        func_0207c58c(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x15);
}
