/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020bd448(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov051_0222d768;

void func_ov051_02229d44(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];

    func_020a3818(sp14, &data_ov051_0222d768);
    func_020bd448(spC, &data_021ebfe9, 7, sp14, -1, 0, 0);
    func_020ad684(arg0 + 0x2320, spC);
    func_020a4e24(spC);
}
