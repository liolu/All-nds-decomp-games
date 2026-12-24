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
M2C_UNK func_ov059_022272dc();        /* extern */
s32 func_ov059_02227310();                  /* extern */
M2C_UNK func_ov059_02227318(); /* extern */
extern M2C_UNK data_ov059_02229690;

void func_ov059_0222724c(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020b7848(sp28, arg0 + 0x5C);
    func_ov059_022272dc(sp20, func_ov059_02227310(arg0 + 0x1C, 1));
    func_ov059_022272dc(sp18, func_ov059_02227310(arg0 + 0x1C, 6));
    func_ov059_022272dc(sp10, func_ov059_02227310(arg0 + 0x1C, 7));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov059_02229690));
    func_ov059_02227318(arg0 + 0x12C, sp28, sp20, sp18, sp10, sp8);
    func_02002a58(sp8);
    func_020b01b8(sp10);
    func_020b01b8(sp18);
    func_020b01b8(sp20);
    func_02016c74(sp28);
}
