/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7650(); /* extern */
s32 func_020aba10();                       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov081_02227218(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_02228330;
extern M2C_UNK data_ov081_02228498;
extern M2C_UNK data_ov081_022284a0;

void func_ov081_022265e8(s32 arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020aba10(&data_021ebfe3) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov081_02228330));
        return;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov081_022284a0));
    func_02002008(sp10, 4);
    func_02002008(sp14, 4);
    func_ov081_02227218(sp18, arg0, sp14);
    func_020a7650(&data_021ec67c, sp18, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_02228498));
    func_020b61e8(&data_021ebfe2, 0x96, sp0);
    func_02002a58(sp0);
}
