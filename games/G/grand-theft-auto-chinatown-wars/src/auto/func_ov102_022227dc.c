/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_ov102_02222818();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_0222792c;

void func_ov102_022227dc(s32 arg0) {
    s32 sp0[3];

    func_ov102_02222818();
    func_02016c80(arg0 + 0x38);
    func_020a3818(sp0, &data_ov102_0222792c);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, -0x46);
}
