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
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_020b8618();                 /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov089_022290c0;
extern M2C_UNK data_ov089_0222a0b0;
extern M2C_UNK data_ov089_0222a0b8;

void func_ov089_02222dd4(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x44) != 0) {
            func_020b8618(arg0 + 0x1C, 0);
        } else {
            M2C_FIELD(arg0, u8 *, 0x44) = 1U;
            func_02002008(sp20);
            func_02002008(sp24, 0x28);
            func_020a3818(sp34, &data_ov089_022290c0);
            func_020b7f50(arg0 + 0x1C, sp34, 1, 1, 0x20000000, sp24, sp20);
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov089_0222a0b8));
            func_020a3818(sp28, &data_ov089_022290c0);
            func_02001970(sp1C, 0x3000);
            func_020a7674(arg0 + 0x1C, sp28, sp1C, sp14);
            func_02002a58(sp14);
        }
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov089_0222a0b0));
    func_020b61e8(&data_021ebfe2, 0x5A, spC);
    func_02002a58(spC);
}
