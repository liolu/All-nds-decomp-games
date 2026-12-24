/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov092_022230a0();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_02226270;

void func_ov092_02224724(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020ade9c(&data_021ec67c, 1);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020adaa8(&data_021ec67c, 1, 1);
    func_ov092_022230a0(arg0 + 0x5A8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_02226270));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
