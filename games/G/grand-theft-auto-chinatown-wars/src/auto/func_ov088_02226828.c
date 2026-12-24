/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov088_022245dc();        /* extern */
s32 func_ov088_02226810();                  /* extern */
M2C_UNK func_ov088_022268ac();              /* extern */
M2C_UNK func_ov088_022268cc();   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov088_02226828(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
    func_ov088_022268ac(arg0 + 0x20F8, 1);
    func_ov088_022245dc(sp18, func_ov088_02226810(arg0 + 0x1FD8, 0));
    func_ov088_022268cc(arg0 + 0x20F8, sp18, 0);
    func_02016c68(sp18);
    func_ov088_022245dc(sp10, func_ov088_02226810(arg0 + 0x1FD8, 1));
    func_ov088_022268cc(arg0 + 0x20F8, sp10, 1);
    func_02016c68(sp10);
}
