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
M2C_UNK func_ov105_02226d60();                   /* extern */
M2C_UNK func_ov105_02226d70();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov105_0222c9b0;
extern M2C_UNK data_ov105_0222c9b8;

void func_ov105_02226d80(s32 arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a6b2c(sp1C, &data_021ec67c);
    func_02001970(sp18, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x830, sp1C, sp18);
    func_020a6bcc(sp1C);
    if (temp_r5 != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov105_0222c9b8));
        func_020a7790(&data_021ec67c, arg0 + 0x830, sp10);
        func_02002a58(sp10);
        func_020a6b2c(sp8, &data_021ec67c);
        func_02001970(sp18, 0x1000);
        temp_r5_2 = func_020aa5f0(arg0 + 0x838, sp8, sp18);
        func_020a6bcc(sp8);
        if (temp_r5_2 != 0) {
            func_ov105_02226d70(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222c9b0));
        func_020a7770(&data_021ec67c, arg0 + 0x838, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov105_02226d60(arg0);
}
