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
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov087_0222880c();              /* extern */
M2C_UNK func_ov087_02228cc0();                   /* extern */
M2C_UNK func_ov087_022294b4();                   /* extern */
M2C_UNK func_ov087_022295e4();   /* extern */
M2C_UNK func_ov087_022295f8(); /* extern */
extern M2C_UNK data_ov087_0222bc00;

void func_ov087_02228c50(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov087_0222880c(arg0, 0);
    func_ov087_02228cc0(arg0);
    func_ov087_022294b4(arg0);
    func_020b7848(sp10, arg0 + 0x2570);
    func_ov087_022295e4(sp8, arg0 + 0x25A0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bc00));
    func_ov087_022295f8(arg0 + 0x1C, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
    func_02016c74(sp10);
}
