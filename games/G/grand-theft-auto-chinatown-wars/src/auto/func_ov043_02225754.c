/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a77b0();           /* extern */
extern M2C_UNK data_ov043_02227070;
extern M2C_UNK data_ov043_02227318;
extern M2C_UNK data_ov043_02227320;
extern M2C_UNK data_ov043_02227328;

void func_ov043_02225754(void *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if ((M2C_FIELD(arg0, s32 *, 0x2D4) == 0) && (M2C_FIELD(arg0, s32 *, 0x10C) == 0) && (func_020a74d8(arg0 + 0x29C) != 0) &&
        (func_020a6f30(arg0 + 0x29C) != 0)) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov043_02227328));
        func_020a75c0(arg0 + 0x29C, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov043_02227320));
        func_020a77b0(arg0 + 0x29C, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov043_02227318));
        func_020a3818(sp1C, &data_ov043_02227070);
        func_02001970(sp8, 0x1000);
        func_020a7650(arg0 + 0x29C, sp1C, sp8, sp0);
        func_02002a58(sp0);
    }
}
