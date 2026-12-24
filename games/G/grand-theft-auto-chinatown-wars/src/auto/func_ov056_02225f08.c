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
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7790(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020ace18();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b1ac;
extern M2C_UNK data_ov056_0222b8f8;
extern M2C_UNK data_ov056_0222b900;
extern M2C_UNK data_ov056_0222b908;

void func_ov056_02225f08(void *arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_020a6b2c(sp20, &data_021ec67c);
    func_02001970(sp1C, 0x1000);
    if ((func_020aa5f0(arg0 + 0x480, sp20, sp1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x4BB) == 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp20);
    if (var_r5 != 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov056_0222b908));
        func_020a7790(&data_021ec67c, arg0 + 0x480, sp14);
        func_02002a58(sp14);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov056_0222b900));
    func_02002008(sp10, 0xF);
    func_020a3818(sp28, &data_ov056_0222b1ac);
    func_020a7674(&data_021ec67c, sp28, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b8f8));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
