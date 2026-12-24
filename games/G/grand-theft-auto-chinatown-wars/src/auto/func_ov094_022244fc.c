/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bf5d8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02226160;
extern M2C_UNK data_ov094_02226180;
extern M2C_UNK data_ov094_022263e8;

void func_ov094_022244fc(s32 arg0) {
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov094_022263e8));
    func_020b7848(sp14, arg0 + 0x34);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov094_02226160));
    func_02002008(sp24, 0);
    func_02001970(sp2C, 0xFFBC7C29);
    func_02001970(sp28, 0xFFC7235D);
    func_02001c34(sp30, sp2C, sp28, sp24);
    func_020bf5d8(&data_021ebfe9, sp30, sp1C, sp14, spC);
    func_02002a58(spC);
    func_02016c74(sp14);
    func_02002a58(sp1C);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov094_02226180));
    func_020ace18(&data_021ec67c, sp4);
    func_02002a58(sp4);
}
