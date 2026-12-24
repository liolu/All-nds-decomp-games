/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a671c();              /* extern */
M2C_UNK func_ov073_0222df48();  /* extern */
extern M2C_UNK data_ov073_02231ea0;

void func_ov073_0222df24(s32 arg0) {
    s32 sp0[2];

    func_020a671c(sp0, arg0);
    func_ov073_0222df48(&data_ov073_02231ea0, sp0);
    func_02002a58(sp0);
}
