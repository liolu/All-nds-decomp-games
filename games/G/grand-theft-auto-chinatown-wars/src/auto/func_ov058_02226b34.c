/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a77b0();        /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_ov058_02225814();        /* extern */
extern M2C_UNK data_ov058_0222da70;
extern M2C_UNK data_ov058_0222da78;

void func_ov058_02226b34(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov058_02225814(sp24, arg0 + 0x1C);
    func_020ac720(sp24, arg0 + 0x150, 0x23D00000);
    func_02016c68(sp24);
    func_ov058_02225814(sp1C, arg0 + 0x1C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov058_0222da78));
    func_02002008(sp18, 2);
    func_020a7674(sp1C, arg0 + 0x150, sp18, sp10);
    func_02002a58(sp10);
    func_02016c68(sp1C);
    func_ov058_02225814(sp8, arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222da70));
    func_020a77b0(sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
}
