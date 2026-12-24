/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov054_022287a4;
extern M2C_UNK data_ov054_022287c0;
extern M2C_UNK data_ov054_02228bc0;

void func_ov054_02225658(void *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x15C) == 0) {
        return;
    }
    if (*((M2C_UNK *) ((s8 *) &data_ov054_022287a4 + (M2C_FIELD(arg0, s32 *, 0x184) * 4))) == 0) {
        func_02002008(sp24, 0xA);
        func_020a3818(sp4C, (M2C_UNK *) ((s8 *) &data_ov054_022287c0 + (0xC * M2C_FIELD(arg0, s32 *, 0x184))));
        func_020a1694(arg0 + 0x17C, sp4C, sp24);
        func_02002008(sp1C, 1);
        func_02002008(sp20, 5);
        func_020a3818(sp40, (M2C_UNK *) ((s8 *) &data_ov054_022287c0 + (0xC * M2C_FIELD(arg0, s32 *, 0x184))));
        func_020b7f50(arg0 + 0x15C, sp40, 0, 1, 0x20006021, sp20, sp1C);
    } else {
        func_02002008(sp18, 5);
        func_020a3818(sp34, (M2C_UNK *) ((s8 *) &data_ov054_022287c0 + (0xC * M2C_FIELD(arg0, s32 *, 0x184))));
        func_020a1694(arg0 + 0x17C, sp34, sp18);
        func_02002008(sp1C, 1);
        func_02002008(sp14, 5);
        func_020a3818(sp28, (M2C_UNK *) ((s8 *) &data_ov054_022287c0 + (0xC * M2C_FIELD(arg0, s32 *, 0x184))));
        func_020b7f50(arg0 + 0x15C, sp28, 0, 0, 0, sp14, sp1C);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov054_02228bc0));
    func_020a7770(arg0 + 0x15C, arg0 + 0x17C, spC);
    func_02002a58(spC);
}
