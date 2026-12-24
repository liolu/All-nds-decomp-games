/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov088_022277b4(); /* extern */
extern M2C_UNK data_ov088_0222a004;
extern M2C_UNK data_ov088_0222a01c;

void func_ov088_022298d8(void *arg0) {
    s32 spC[3];
    s32 sp0[3];

    M2C_FIELD(arg0, s8 *, 0x2374) = 1;
    M2C_FIELD(arg0, s8 *, 0x2375) = 0;
    func_020a3818(sp0, &data_ov088_0222a01c);
    func_020a3818(spC, &data_ov088_0222a004);
    func_ov088_022277b4(arg0 + 0x1F48, spC, sp0);
}
