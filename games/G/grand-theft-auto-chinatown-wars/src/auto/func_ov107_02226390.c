/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a21e4(); /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov107_0222c458;

void func_ov107_02226390(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_020a2a3c(spC, 0, 0);
    func_020a21e4(func_020a1988(0), 5, spC, 0, 1);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov107_0222c458));
    func_020b61e8(&data_021ebfe2, 4, sp4);
    func_02002a58(sp4);
}
