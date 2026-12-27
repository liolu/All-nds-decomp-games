#include "m2c.h"

M2C_UNK func_02017cd8();                            /* extern */
M2C_UNK func_0201ee8c(s32, s32);                    /* extern */
M2C_UNK func_02021d70(s32);                         /* extern */
M2C_UNK func_0202d558(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_02141bf4(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02141c54(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_021436e0(s32, M2C_UNK);                /* extern */
extern s32 data_02183c18;
extern M2C_UNK func_02141834;
extern M2C_UNK func_02141894;
extern M2C_UNK func_021418f4;
extern M2C_UNK func_02141954;

void func_0201d268(s32 arg0) {
    s32 temp_r5;
    s32 var_r5;

    func_02017cd8();
    func_02021d70(arg0 + 0x23B4);
    func_021436e0(arg0 + 0x78FC, 0x3000);
    temp_r5 = data_02183c18 << 5;
    func_02141bf4(arg0 + 0x78FC, temp_r5, 0x3000);
    func_0202d558(arg0 + 0xB51C, &func_02141834, 0);
    func_0202d558(arg0 + 0xBB2C, &func_021418f4, 0);
    func_021436e0(arg0 + 0x48FC, 0x3000);
    func_02141c54(arg0 + 0x48FC, temp_r5, 0x3000);
    func_0202d558(arg0 + 0xA8FC, &func_02141894, 0);
    func_0202d558(arg0 + 0xAF0C, &func_02141954, 0);
    var_r5 = 3;
    do {
        func_0201ee8c(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 <= 0x29);
}
