/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov089_0222531c();        /* extern */
M2C_UNK func_ov089_02227630();                   /* extern */
M2C_UNK func_ov089_02227734();        /* extern */
M2C_UNK func_ov089_02227740(); /* extern */
extern M2C_UNK data_ov089_02229af0;

void func_ov089_022275d4(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov089_02227630(arg0);
    func_ov089_0222531c(sp10, arg0 + 0x2F8);
    func_ov089_02227734(sp8, arg0 + 0x2F8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_02229af0));
    func_ov089_02227740(arg0 + 0x1C, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
    func_02016c74(sp10);
}
