/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a86e0();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7e04();      /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov053_02222a10();                /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_022261c0;
extern M2C_UNK data_ov053_0222622c;
extern M2C_UNK data_ov053_02226238;
extern M2C_UNK data_ov053_02226830;

void func_ov053_02222940(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    if ((M2C_FIELD(arg0, u8 *, 0x2A) == 0) && (func_020a74d8(arg0 + 0x5C) != 0)) {
        func_ov053_02222a10(arg0);
        func_020a3818(sp2C, &data_ov053_022261c0);
        func_020b7e04(arg0 + 0x5C, sp2C, 0);
        func_020a86e0(&data_021ec7a8, 0x4D8);
        if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
            func_02002008(spC, 1);
            func_02002008(sp10, 0x28);
            func_020a3818(sp20, &data_ov053_02226238);
            func_020b7f50(arg0 + 0x5C, sp20, 1, 1, 0x20000021, sp10, spC);
        } else {
            func_02002008(spC, 1);
            func_02002008(sp10, 0x28);
            func_020a3818(sp14, &data_ov053_0222622c);
            func_020b7f50(arg0 + 0x5C, sp14, 1, 1, 0x20000021, sp10, spC);
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226830));
}
