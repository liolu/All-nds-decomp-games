/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov063_022221ec();                   /* extern */
extern M2C_UNK data_ov063_0222e58c;
extern M2C_UNK data_ov063_0222f1b8;

void func_ov063_02226064(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_ov063_022221ec(arg0 + 0x24);
    func_020b7d30(arg0 + 0x1C, 0xF);
    func_02002008(spC, 1);
    func_020a3818(sp14, &data_ov063_0222e58c);
    func_02001970(sp10, 0x64000);
    func_020b7f50(arg0 + 0x1C, sp14, 1, 0, 0x20000000, sp10, spC);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f1b8));
    func_02016c80(arg0 + 0x110);
}
