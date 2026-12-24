/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov088_022277b4(); /* extern */
M2C_UNK func_ov088_02227cd8();                   /* extern */
extern M2C_UNK data_ov088_02229da0;
extern M2C_UNK data_ov088_02229dac;
extern M2C_UNK data_ov088_0222aed0;

void func_ov088_02227c98(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_02016cf0(arg0, &data_ov088_0222aed0);
    func_020a3818(sp0, &data_ov088_02229dac);
    func_020a3818(spC, &data_ov088_02229da0);
    func_ov088_022277b4(arg0 + 0x160, spC, sp0);
    func_ov088_02227cd8(arg0);
}
