/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02225e60;
extern M2C_UNK data_ov094_02225e6c;

void func_ov094_02221d14(void *arg0) {
    s32 spC[3];
    s32 sp0[3];

    if ((func_020a74d8(arg0 + 0x40) != 0) && (func_020a6f30(arg0 + 0x40) != 0)) {
        func_020a3818(spC, &data_ov094_02225e60);
        func_020ac720(arg0 + 0x40, spC, 0x100000);
        func_020abf90(arg0 + 0x40, 1);
    }
    func_020a3818(sp0, &data_ov094_02225e6c);
    func_020ac720(&data_021ec67c, sp0, 0x100000);
    func_020abf90(&data_021ec67c, 1);
    M2C_FIELD(arg0, s8 *, 0x35) = 1;
}
