/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770(); /* extern */
s32 func_020aa570();                          /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_ov033_022229ac();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov033_022237c4;

void func_ov033_02221604(void *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if ((M2C_FIELD(arg0, u8 *, 0x3D) == 0) && (func_020aa570(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x3C) != 0)) {
        func_020a6b2c(spC, &data_021ec67c);
        func_02001970(sp8, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x1C, spC, sp8);
        func_020a6bcc(spC);
        if (temp_r5 != 0) {
            func_ov033_022229ac(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov033_022237c4));
        func_020a7770(&data_021ec67c, arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        M2C_FIELD(arg0, s8 *, 0x3E) = 1;
    }
}
