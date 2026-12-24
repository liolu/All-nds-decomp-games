/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov059_02226340();             /* extern */
s32 func_ov059_022263d0();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov059_02228ef8;
extern M2C_UNK data_ov059_02229828;

void func_ov059_022262c0(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_ov059_02226340(&data_ov000_02217e78);
    if (func_ov059_022263d0(arg0) == 0) {
        func_020b7848(sp8, arg0 + 0x5C);
        func_020abe58(&data_021ec67c, sp8, 0, 0);
        func_02016c74(sp8);
    }
    func_020a3818(sp10, &data_ov059_02228ef8);
    func_020abd84(&data_021ec67c, sp10, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_02229828));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
