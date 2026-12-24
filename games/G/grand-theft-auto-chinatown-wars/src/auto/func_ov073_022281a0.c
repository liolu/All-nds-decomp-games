/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a16e8(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020aa640();           /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_ov073_02228190();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022303ec;
extern M2C_UNK data_ov073_02231528;
extern M2C_UNK data_ov073_02231538;

void func_ov073_022281a0(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x54) + 1;
    } else {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x54) - 1;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = var_r0;
    func_02002008(sp1C, 3);
    func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov073_022303ec + (0xC * M2C_FIELD(arg0, s32 *, 0x54))));
    func_020a16e8(arg0 + 0x30, sp2C, sp1C);
    func_020aa640(sp20, arg0 + 0x30);
    func_020ac720(arg0 + 0x1C, sp20, 0xD00000);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov073_02231538));
    func_020a7770(arg0 + 0x1C, arg0 + 0x30, sp14);
    func_02002a58(sp14);
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x38, spC, sp8);
    func_020a6bcc(spC);
    if (temp_r5 != 0) {
        func_ov073_02228190(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231528));
    func_020a7770(&data_021ec67c, arg0 + 0x38, sp0);
    func_02002a58(sp0);
}
