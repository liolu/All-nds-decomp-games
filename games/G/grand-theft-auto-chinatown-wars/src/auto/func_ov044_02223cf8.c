/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b88f0();               /* extern */
M2C_UNK func_ov044_02223de8();         /* extern */
M2C_UNK func_ov044_02223df0();         /* extern */
M2C_UNK func_ov044_02223df8(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_022252a4;
extern M2C_UNK data_ov044_02225498;
extern M2C_UNK data_ov044_022254a0;
extern M2C_UNK data_ov044_022255b8;

void func_ov044_02223cf8(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x5E0) != 0) && (func_020a6f30(arg0 + 0x5E0) != 0)) {
        func_020abcc4(sp1C, &data_021ec67c);
        temp_r5 = func_020a2a14(sp1C, arg0 + 0x5E0);
        func_02016c74(sp1C);
        if (temp_r5 != 0) {
            func_020b88f0(arg0 + 0x5E0, 1, 0);
        }
        func_ov044_02223de8(arg0 + 0x554, 0, 0x4C5);
        func_ov044_02223df0(arg0 + 0x554, 0, 0x4C9);
        func_ov044_02223df0(arg0 + 0x554, 1, 0x4C8);
        func_020b7848(sp14, arg0 + 0x5E0);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov044_022254a0));
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov044_02225498));
        func_020a3818(sp24, &data_ov044_022252a4);
        func_ov044_02223df8(arg0 + 0x554, sp14, sp24, spC, sp4);
        func_02002a58(sp4);
        func_02002a58(spC);
        func_02016c74(sp14);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov044_022255b8));
}
