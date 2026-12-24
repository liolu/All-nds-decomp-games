/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222bfec;

void func_ov055_02221f64(void) {
    s32 sp18[3];

    func_020a719c(&data_021ec67c, 1);
    func_020a7004(&data_021ec67c, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020abf90(&data_021ec67c, 1);
    func_020a3818(sp18, &data_ov055_0222bfec);
    func_020ac720(&data_021ec67c, sp18, 0x100000);
}
