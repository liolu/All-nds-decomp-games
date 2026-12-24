/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a173c();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770();         /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov108_0222d01c;
extern M2C_UNK data_ov108_0222dc58;

void func_ov108_02228ef8(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02002008(sp8, 0);
    func_02002008(spC, 2);
    func_02002008(sp10, 2);
    func_02001c34(sp20, sp10, spC, sp8);
    func_020a3818(sp2C, &data_ov108_0222d01c);
    func_020a173c(arg0 + 0x64, sp2C, sp20);
    func_020a3818(sp14, &data_ov108_0222d01c);
    func_020ac720(arg0 + 0x1C, sp14, 0x20D00000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222dc58));
    func_020a7770(arg0 + 0x1C, arg0 + 0x64, sp0);
    func_02002a58(sp0);
}
