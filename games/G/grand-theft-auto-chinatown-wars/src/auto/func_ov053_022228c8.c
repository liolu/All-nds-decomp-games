/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7e04();         /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov053_02226154;
extern M2C_UNK data_ov053_022261c0;
extern M2C_UNK data_ov053_02226810;

void func_ov053_022228c8(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    if (func_020a74d8(arg0 + 0x5C) != 0) {
        func_020a3818(sp20, &data_ov053_022261c0);
        func_020b7e04(arg0 + 0x5C, sp20, 0);
        func_020b7d30(arg0 + 0x5C, 0xF);
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp14, &data_ov053_02226154);
        func_020b7f50(arg0 + 0x5C, sp14, 0, 1, 0, sp10, spC);
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226810));
    }
}
