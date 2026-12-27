#include "m2c.h"

M2C_UNK func_020188cc();                            /* extern */
M2C_UNK func_0201fad8(s32, s32);                    /* extern */
M2C_UNK func_020229e0(s32);                         /* extern */
M2C_UNK func_0202e22c(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_021375cc(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0213762c(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02139098(s32, M2C_UNK);                /* extern */
extern s32 data_021795a0;
extern M2C_UNK func_0213720c;
extern M2C_UNK func_0213726c;
extern M2C_UNK func_021372cc;
extern M2C_UNK func_0213732c;

void func_0201deb4(s32 arg0) {
    s32 temp_r5;
    s32 var_r5;

    func_020188cc();
    func_020229e0(arg0 + 0x23B4);
    func_02139098(arg0 + 0x78FC, 0x3000);
    temp_r5 = data_021795a0 << 5;
    func_021375cc(arg0 + 0x78FC, temp_r5, 0x3000);
    func_0202e22c(arg0 + 0xB51C, &func_0213720c, 0);
    func_0202e22c(arg0 + 0xBB2C, &func_021372cc, 0);
    func_02139098(arg0 + 0x48FC, 0x3000);
    func_0213762c(arg0 + 0x48FC, temp_r5, 0x3000);
    func_0202e22c(arg0 + 0xA8FC, &func_0213726c, 0);
    func_0202e22c(arg0 + 0xAF0C, &func_0213732c, 0);
    var_r5 = 3;
    do {
        func_0201fad8(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 <= 0x29);
}
