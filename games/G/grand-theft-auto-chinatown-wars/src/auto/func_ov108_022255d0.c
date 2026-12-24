/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
extern M2C_UNK data_ov108_0222d064;

void func_ov108_022255d0(void *arg0) {
    s32 spC[3];

    func_020abf90(arg0 + 0x34, 1);
    func_020a3818(spC, &data_ov108_0222d064);
    func_020ac720(arg0 + 0x34, spC, 0xD00000);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x4C2, 7, 1, 0, 1);
}
