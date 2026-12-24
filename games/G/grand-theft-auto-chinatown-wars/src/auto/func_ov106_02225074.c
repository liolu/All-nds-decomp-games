/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_ov106_02225098();  /* extern */
extern M2C_UNK data_ov106_02226b80;

void func_ov106_02225074(s32 arg0) {
    s32 sp0[2];

    func_020abc14(sp0, arg0);
    func_ov106_02225098(&data_ov106_02226b80, sp0);
    func_02016c68(sp0);
}
