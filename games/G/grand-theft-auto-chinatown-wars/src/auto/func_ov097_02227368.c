/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6d30();       /* extern */
s32 func_020a74f0();                          /* extern */
M2C_UNK func_020a75f0();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov097_0222730c();                /* extern */
M2C_UNK func_ov097_02227fc8();           /* extern */
s32 func_ov097_022280b8();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov097_02230768;
extern M2C_UNK data_ov097_02230d28;

void func_ov097_02227368(void *arg0) {
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_ov097_02227fc8(arg0, 1);
    if (func_ov097_022280b8(arg0) != 0) {
        func_020b7d30(arg0 + 0x38, 0x78);
        func_02002008(sp1C, 1);
        func_02002008(sp20, 0x28);
        func_020b7f50(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x64) + (0xC * M2C_FIELD(arg0, s32 *, 0x294)), 0, 0, 0x80, sp20,
                      sp1C);
        if (func_020a74f0(arg0 + 0x38) != 0) {
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov097_02230768));
            func_020a75f0(arg0 + 0x38, sp14);
            func_02002a58(sp14);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov097_02230d28));
            func_020b61e8(&data_021ebfe2, 0x5A, spC);
            func_02002a58(spC);
            return;
        }
        func_020a6d30(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x64) + (0xC * M2C_FIELD(arg0, s32 *, 0x294)), 0, 0);
        func_ov097_0222730c(arg0);
    }
}
