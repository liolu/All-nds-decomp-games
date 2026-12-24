/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_ov073_0222e0cc();  /* extern */
extern M2C_UNK data_ov073_02231ea0;

void func_ov073_0222e0a8(s32 arg0) {
    s32 sp0[2];

    func_020abc14(sp0, arg0);
    func_ov073_0222e0cc(&data_ov073_02231ea0, sp0);
    func_02016c68(sp0);
}
