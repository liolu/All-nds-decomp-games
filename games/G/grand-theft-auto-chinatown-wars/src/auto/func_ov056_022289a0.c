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
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b770;
extern M2C_UNK data_ov056_0222b778;
extern M2C_UNK data_ov056_0222b780;

void func_ov056_022289a0(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x4BC) == 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov056_0222b780));
        func_020a7770(&data_021ec67c, arg0 + 0x4A0, sp14);
        func_02002a58(sp14);
    }
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    if (func_020aa5f0(arg0 + 0x4A8, spC, sp8) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(spC);
    if (var_r5 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b778));
        func_020a7770(&data_021ec67c, arg0 + 0x4A8, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b770));
}
