/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov107_0222c728;

void func_ov107_022272c0(s32 arg0) {
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020b7d30(arg0 + 0x84, 0x78);
    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020b7f50(arg0 + 0x84, arg0 + 0xA4, 1, 1, 0x20000000, sp1C, sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov107_0222c728));
    func_02002008(sp14, 5);
    func_020a7674(arg0 + 0x84, arg0 + 0xA4, sp14, spC);
    func_02002a58(spC);
}
