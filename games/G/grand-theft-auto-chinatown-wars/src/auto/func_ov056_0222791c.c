/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a7790();   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b820;
extern M2C_UNK data_ov056_0222b828;
extern M2C_UNK data_ov056_0222b830;

void func_ov056_0222791c(s32 arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020a6b2c(sp14, &data_021ec67c);
    func_02001970(sp10, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x480, sp14, sp10);
    func_020a6bcc(sp14);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b830));
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov056_0222b828));
    func_020a7770(&data_021ec67c, arg0 + 0x480, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b820));
    func_020a7790(&data_021ec67c, arg0 + 0x490, sp0);
    func_02002a58(sp0);
}
