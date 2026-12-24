/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov095_022287b8;
extern M2C_UNK data_ov095_02228e88;

void func_ov095_0222385c(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0)) {
        func_020a3818(sp18, &data_ov095_022287b8);
        func_020ac720(arg0 + 0x34, sp18, 0x100000);
        func_020abf90(arg0 + 0x34, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228e88));
        func_020a3818(spC, &data_ov095_022287b8);
        func_02001970(sp8, 0x1000);
        func_020a7674(arg0 + 0x34, spC, sp8, sp0);
        func_02002a58(sp0);
    }
}
