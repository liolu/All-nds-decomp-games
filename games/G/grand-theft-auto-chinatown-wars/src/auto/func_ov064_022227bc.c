/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov064_02225d48;
extern M2C_UNK data_ov064_02226238;

void func_ov064_022227bc(void *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
            func_02002008(sp14, 1);
            func_02002008(sp18, 5);
            func_020a3818(sp28, (M2C_UNK *) ((s8 *) &data_ov064_02225d48 + (0xC * M2C_FIELD(arg0, s32 *, 0x28))));
            func_020b7f50(arg0 + 0x4C, sp28, 0, 0, 0x21, sp18, sp14);
        } else {
            func_02002008(spC, 1);
            func_02002008(sp10, 5);
            func_020a3818(sp1C, (M2C_UNK *) ((s8 *) &data_ov064_02225d48 + (0xC * M2C_FIELD(arg0, s32 *, 0x28))));
            func_020b7f50(arg0 + 0x4C, sp1C, 0, 0, 0x20000000, sp10, spC);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226238));
    }
}
