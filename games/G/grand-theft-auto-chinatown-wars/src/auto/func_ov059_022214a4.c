/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa570();                          /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020abf64();                  /* extern */
M2C_UNK func_020abf90();                 /* extern */
M2C_UNK func_020ac720();            /* extern */
M2C_UNK func_ov059_02221008();                /* extern */
M2C_UNK func_ov059_022210b4();                /* extern */
M2C_UNK func_ov059_02221168();                /* extern */
extern M2C_UNK data_ov059_02229bd8;
extern M2C_UNK data_ov059_02229be0;

void func_ov059_022214a4(void *arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r1;

    if ((func_020a74d8(arg0 + 0x28) != 0) && (func_020a6f30(arg0 + 0x28) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x84) != 0) {
            func_020ac720(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x7C) + (0xC * M2C_FIELD(arg0, s32 *, 0x40)),
                          M2C_FIELD(arg0, s32 *, 0xB4));
            if (M2C_FIELD(arg0, u8 *, 0xAE) == 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            func_020abf90(arg0 + 0x28, var_r1);
            func_020abf64(arg0 + 0x28, M2C_FIELD(arg0, u8 *, 0xAE));
        }
        if (func_020aa570(arg0 + 0x48) != 0) {
            func_020a6b2c(sp14, arg0 + 0x28);
            func_02001970(sp10, 0x1000);
            temp_r5 = func_020aa5f0(arg0 + 0x48, sp14, sp10);
            func_020a6bcc(sp14);
            if (temp_r5 != 0) {
                func_ov059_02221008(arg0);
            } else {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov059_02229be0));
                func_020a7770(arg0 + 0x28, arg0 + 0x48, sp8);
                func_02002a58(sp8);
            }
        } else {
            func_ov059_02221168(arg0);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_02229bd8));
        func_020a75c0(arg0 + 0x28, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov059_022210b4(arg0);
}
