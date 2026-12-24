/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();      /* extern */
extern M2C_UNK data_ov089_02229424;
extern M2C_UNK data_ov089_0222a0c8;

void func_ov089_02222d60(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov089_02229424 + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
        func_020ac720(arg0 + 0x1C, sp18, 0x100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_0222a0c8));
        func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov089_02229424 + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
        func_02001970(sp8, 0x2000);
        func_020a7674(arg0 + 0x1C, spC, sp8, sp0);
        func_02002a58(sp0);
    }
}
