/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_ov051_02227240();                  /* extern */
M2C_UNK func_ov051_022285e4(); /* extern */
extern M2C_UNK data_ov051_0222d898;
extern M2C_UNK data_ov051_0222d8a4;
extern M2C_UNK data_ov051_0222d8b0;
extern M2C_UNK data_ov051_0222d8bc;
extern M2C_UNK data_ov051_0222d8c8;
extern M2C_UNK data_ov051_0222d8d4;

void func_ov051_02228558(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];

    func_020a3818(sp2C, &data_ov051_0222d8b0);
    func_020a3818(sp38, &data_ov051_0222d898);
    func_020a3818(sp44, &data_ov051_0222d8c8);
    func_ov051_022285e4(func_ov051_02227240(arg0 + 0x74, 0), sp44, 0xB4, sp38, sp2C, 1);
    func_020a3818(sp8, &data_ov051_0222d8bc);
    func_020a3818(sp14, &data_ov051_0222d8a4);
    func_020a3818(sp20, &data_ov051_0222d8d4);
    func_ov051_022285e4(func_ov051_02227240(arg0 + 0x74, 1), sp20, 0xB4, sp14, sp8, 0);
}
