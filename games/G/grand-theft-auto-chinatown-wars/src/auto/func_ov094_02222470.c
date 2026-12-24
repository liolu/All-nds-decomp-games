/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7600(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02226470;
extern M2C_UNK data_ov094_02226478;

void func_ov094_02222470(s32 arg0) {
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov094_02226478));
    func_02002008(sp14, 0xFA);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp14, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226470));
    func_02002008(sp8, 0x96);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
    func_02002a58(sp0);
}
