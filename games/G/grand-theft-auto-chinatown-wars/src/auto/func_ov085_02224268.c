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
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_ov085_02223f3c();                /* extern */
extern M2C_UNK data_ov085_02229318;
extern M2C_UNK data_ov085_02229c00;

void func_ov085_02224268(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r0;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov085_02229318 + (0xC * M2C_FIELD(arg0, s32 *, 0x34))));
                func_020ac720(arg0 + 0x1C, sp18, 0x100000);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229c00));
                func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov085_02229318 + (0xC * M2C_FIELD(arg0, s32 *, 0x34))));
                func_02001970(sp8, 0x2800);
                func_020a7674(arg0 + 0x1C, spC, sp8, sp0);
                func_02002a58(sp0);
                return;
            case 1:
                func_ov085_02223f3c(arg0);
                break;
        }
    }
}
