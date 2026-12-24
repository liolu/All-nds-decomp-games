/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b83e0(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_0222a108;

void func_ov085_0222108c(s32 arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020b400c(sp1C, arg0 + 0x274);
    func_02002008(sp14, 1);
    func_02002008(sp18, 0x28);
    func_020b83e0(arg0 + 0x1C, sp1C, 0, 0, 0x10000100, sp18, sp14);
    func_020a2660(sp1C);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov085_0222a108));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
