/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov103_02226e48();        /* extern */
M2C_UNK func_ov103_0222bdd4();                      /* extern */
M2C_UNK func_ov103_0222beb0(); /* extern */
extern M2C_UNK data_ov103_0222e158;

void func_ov103_0222be58(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov103_0222bdd4();
    func_ov103_02226e48(sp10, arg0 + 0x1AC);
    func_020b7848(sp8, arg0 + 0x1B4);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e158));
    func_ov103_0222beb0(arg0 + 0x2C, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02016c74(sp8);
    func_020b01b8(sp10);
}
