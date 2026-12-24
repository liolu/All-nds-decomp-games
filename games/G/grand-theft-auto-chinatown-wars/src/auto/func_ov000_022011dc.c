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
M2C_UNK func_020a7698();              /* extern */
M2C_UNK func_020b79c4();                    /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7dd0();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov000_02217004;
extern M2C_UNK data_ov000_0221700c;

void func_ov000_022011dc(s32 arg0) {
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_020b7dd0(arg0 + 0x1C, 1);
    func_020b79c4(arg0 + 0x1C, 0xD);
    func_02002008(sp20, 1);
    func_02002008(sp24, 0x28);
    func_020b7f50(arg0 + 0x1C, arg0 + 0x6C, 0, 1, 0x21, sp24, sp20);
    func_020b7d30(arg0 + 0x1C, 0x78);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov000_0221700c));
    func_02002008(sp1C, 0xA);
    func_020a7674(arg0 + 0x1C, arg0 + 0x6C, sp1C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov000_02217004));
    func_020a7698(arg0 + 0x1C, spC);
    func_02002a58(spC);
}
