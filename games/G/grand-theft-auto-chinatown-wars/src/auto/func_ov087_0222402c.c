/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020aa640();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov087_02223b40();         /* extern */
M2C_UNK func_ov087_022240e0();         /* extern */
s32 func_ov087_02224298();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222bee0;
extern M2C_UNK data_ov087_0222bee8;
extern M2C_UNK data_ov087_0222bef0;

void func_ov087_0222402c(s32 arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov087_02224298() != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov087_0222bef0));
        func_020aa640(sp1C, arg0 + 0x60);
        func_02001970(sp18, 0x5000);
        func_020a7674(&data_021ec67c, sp1C, sp18, sp10);
        func_02002a58(sp10);
        func_ov087_022240e0(arg0 + 0x70, 0x258, 0x384);
        func_ov087_02223b40(arg0 + 0x70, arg0 + 0x9C, arg0 + 0xA4);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov087_0222bee8));
        func_020b61e8(&data_021ebfe2, 0x96, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bee0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
