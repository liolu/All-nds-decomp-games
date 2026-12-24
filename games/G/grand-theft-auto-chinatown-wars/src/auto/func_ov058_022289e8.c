/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_020b89f4();                         /* extern */
M2C_UNK func_ov058_02225814();        /* extern */
M2C_UNK func_ov058_02225820();              /* extern */
extern M2C_UNK data_ov058_0222d214;

void func_ov058_022289e8(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 var_r5;

    func_ov058_02225814(sp14, arg0 + 0x1C);
    func_020ad194(sp14);
    func_02016c68(sp14);
    func_020b89f4(arg0 + 0xD0);
    var_r5 = 0;
    do {
        func_ov058_02225820(arg0 + 0xE0, var_r5);
        func_020ad194();
        var_r5 += 1;
    } while (var_r5 < 2);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp1C, &data_ov058_0222d214);
    func_020b7f50(arg0 + 0xD0, sp1C, 0, 0, 0x21, sp10, spC);
}
