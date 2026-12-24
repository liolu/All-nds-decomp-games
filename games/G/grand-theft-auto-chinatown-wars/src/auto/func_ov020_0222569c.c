/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a671c();              /* extern */
M2C_UNK func_ov020_022256c0();  /* extern */
extern M2C_UNK data_ov020_02227bb4;

void func_ov020_0222569c(s32 arg0) {
    s32 sp0[2];

    func_020a671c(sp0, arg0);
    func_ov020_022256c0(&data_ov020_02227bb4, sp0);
    func_02002a58(sp0);
}
