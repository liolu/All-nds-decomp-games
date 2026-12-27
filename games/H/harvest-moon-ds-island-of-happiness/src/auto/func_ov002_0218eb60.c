#include "m2c.h"

M2C_UNK func_02041640(); /* extern */
s32 func_020418bc();                             /* extern */
s32 func_02047f40();               /* extern */
s32 func_02047fac();                             /* extern */
M2C_UNK func_0209869c();                            /* extern */
M2C_UNK func_0209887c();                            /* extern */
M2C_UNK func_0209899c();                            /* extern */
M2C_UNK func_02098a14();                            /* extern */
M2C_UNK func_02098aac();                            /* extern */
M2C_UNK func_02098bc4();                            /* extern */
extern s32 data_02115210;

void func_ov002_0218eb60(s32 arg0) {
    s32 sp18;
    s32 sp14;
    s32 temp_r4;

    temp_r4 = data_02115210;
    func_0209869c();
    func_0209887c();
    func_0209899c();
    func_02098a14();
    func_02098aac();
    func_02098bc4();
    if (func_020418bc(arg0 + 0x14) != 0) {
        return;
    }
    if (func_02047fac(temp_r4) != 0) {
        return;
    }
    func_02041640(arg0 + 0x14, func_02047f40(temp_r4, &sp18, &sp14), sp18, sp14, 0, 0, 0, 0, 0);
}
