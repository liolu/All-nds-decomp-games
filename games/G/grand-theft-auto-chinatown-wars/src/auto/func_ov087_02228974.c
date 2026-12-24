/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020b7848();                   /* extern */
M2C_UNK func_020bcec4(); /* extern */
M2C_UNK func_ov087_022289c0();                /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov087_02228974(void *arg0, s32 arg1, s32 arg2) {
    s32 sp14[2];
    s32 spC[2];

    func_020b7848(sp14);
    func_020bcec4(spC, &data_021ebfe9, 0xF, sp14, arg2, 0, 0);
    func_020abc28(arg0 + 0x1C, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_ov087_022289c0(arg0);
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
}
