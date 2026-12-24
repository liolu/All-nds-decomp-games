/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a723c();              /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov011_02222aa4();         /* extern */
M2C_UNK func_ov011_02223048();        /* extern */
M2C_UNK func_ov011_02223054();              /* extern */
M2C_UNK func_ov011_02223138();        /* extern */
M2C_UNK func_ov011_0222423c();              /* extern */
M2C_UNK func_ov011_0222426c();              /* extern */
M2C_UNK func_ov011_02224488();                   /* extern */
M2C_UNK func_ov011_0222472c();              /* extern */
extern M2C_UNK data_ov011_02226ef8;

void func_ov011_02224404(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov011_02226ef8));
    func_ov011_02223048(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_ov011_0222423c(arg0 + 0x1C, 0);
    func_ov011_02224488(arg0);
    func_ov011_0222426c(arg0 + 0x1C, func_020b7774(0x1E, 0x32));
    func_ov011_0222472c(arg0 + 0x1C, 1);
    func_ov011_02223138(sp0, arg0 + 0x1C);
    func_020a723c(sp0, 1);
    func_02016c68(sp0);
    func_ov011_02222aa4(arg0 + 0x1C, 1, 1);
    func_ov011_02223054(arg0 + 0x1C, 1);
}
