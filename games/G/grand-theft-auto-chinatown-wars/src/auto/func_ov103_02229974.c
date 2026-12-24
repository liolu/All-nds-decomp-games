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
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770(); /* extern */
s32 func_020aa570();                          /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020bf39c();   /* extern */
M2C_UNK func_ov103_02229c04();                /* extern */
M2C_UNK func_ov103_02229fec();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222dc60;
extern M2C_UNK data_ov103_0222e320;
extern M2C_UNK data_ov103_0222e328;

void func_ov103_02229974(void *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020a3818(sp1C, &data_ov103_0222dc60);
    func_020bf39c(&data_021ebfe9, sp1C, 0);
    M2C_FIELD(arg0, s8 *, 0x32EC) = 0;
    func_ov103_02229fec(arg0);
    func_020adaa8(&data_021ec67c, 0, 0);
    if (func_020aa570(arg0 + 0x32E4) != 0) {
        func_020a6b2c(sp14, &data_021ec67c);
        func_02001970(sp10, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x32E4, sp14, sp10);
        func_020a6bcc(sp14);
        if (temp_r5 != 0) {
            func_ov103_02229c04(arg0);
            return;
        }
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e328));
    func_020ace18(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e320));
    func_020a7770(&data_021ec67c, arg0 + 0x32E4, sp0);
    func_02002a58(sp0);
}
