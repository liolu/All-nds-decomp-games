/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02225ecc;

void func_ov094_02221018(void *arg0) {
    s32 spC[3];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x4C0, 7, 1, 0, 1);
    func_02016c80(arg0 + 0x5C);
    func_020abf90(&data_021ec67c, 1);
    func_020a3818(spC, &data_ov094_02225ecc);
    func_020ac720(&data_021ec67c, spC, 0x100000);
}
