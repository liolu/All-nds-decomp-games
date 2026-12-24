/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af750(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov111_02222ccc;

void func_ov111_02221b60(void *arg0) {
    s32 spC[3];

    func_020a3818(spC, &data_ov111_02222ccc);
    func_020ac720(&data_021ec67c, spC, 0x100000);
    func_020abf64(&data_021ec67c, 1);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x4C4, 7, 1, 0, 1);
}
