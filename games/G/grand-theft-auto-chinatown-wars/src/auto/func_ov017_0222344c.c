/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a868c(); /* extern */
M2C_UNK func_020a86d8();           /* extern */
M2C_UNK func_020b5a88();                   /* extern */
s32 func_020b5ac8();                          /* extern */
M2C_UNK func_020b5b00();           /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov017_0222344c(void *arg0) {
    s32 sp2C;
    s32 sp28;
    M2C_UNK sp24;

    sp2C = M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x20) + 1;
    sp28 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x1C);
    if (func_020b5ac8(arg0 + 0x30) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x30);
    }
    if (sp2C > sp28) {
        sp2C = sp28;
    }
    func_020a868c(&sp24, &data_021ec7a8, 0x4CE, 9, 0x23, &sp2C, &sp28, 0, 0, 0, 0, 0, 0);
    func_020b5b00(arg0 + 0x30, &sp24);
    func_020b5a88(&sp24);
}
