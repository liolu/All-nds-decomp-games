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
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov089_0222958c;
extern M2C_UNK data_ov089_0222963c;
extern M2C_UNK data_ov089_0222a1a0;

void func_ov089_022220cc(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020b7d30(arg0 + 0x1C,
                      func_020b780c(*((M2C_UNK *) ((s8 *) &data_ov089_0222958c + (M2C_FIELD(arg0, s32 *, 0x2C) * 4)))));
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov089_0222963c + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
        func_020b7f50(arg0 + 0x1C, sp2C, 1, 0, 0x20000021, sp1C, sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov089_0222a1a0));
        func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov089_0222963c + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
        func_02001970(sp14, 0x3000);
        func_020a7674(arg0 + 0x1C, sp20, sp14, spC);
        func_02002a58(spC);
    }
}
