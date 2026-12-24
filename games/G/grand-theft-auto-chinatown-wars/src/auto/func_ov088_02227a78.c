/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov088_02227ac8();                /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov088_02227a78(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_020bceb8(sp0, &data_021ebfe9, 0xF, 0);
    func_020abc28(arg0 + 0x1C, sp0);
    func_02016c68(sp0);
    func_020abd84(arg0 + 0x1C, arg1, 1);
    func_020abdb8(arg0 + 0x1C, arg2);
    func_ov088_02227ac8(arg0);
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
}
