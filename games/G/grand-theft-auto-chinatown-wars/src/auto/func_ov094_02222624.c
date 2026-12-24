/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020a74f0();                          /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020ace18();           /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b8494(); /* extern */
M2C_UNK func_ov094_02222470();                /* extern */
M2C_UNK func_ov094_022224d8();                /* extern */
M2C_UNK func_ov094_02222724();     /* extern */
M2C_UNK func_ov094_02222764();                /* extern */
M2C_UNK func_ov094_02222798();      /* extern */
extern M2C_UNK data_ov094_02226150;
extern M2C_UNK data_ov094_02226440;
extern M2C_UNK data_ov094_02226448;

void func_ov094_02222624(void *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    M2C_FIELD(arg0, s8 *, 0x7C) = 1;
    func_02016c80(arg0 + 0xC0);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov094_02226448));
    func_ov094_02222724(arg0 + 0x9C, sp24);
    func_02002a58(sp24);
    if (func_020a74f0(arg0 + 0x1C) != 0) {
        func_ov094_02222764(arg0 + 0x80);
    }
    func_ov094_02222798(arg0, 1, 1);
    func_020abcc4(sp1C, arg0 + 0x1C);
    temp_r5 = func_020a74d8(sp1C);
    func_02016c74(sp1C);
    if (temp_r5 != 0) {
        func_02002008(sp18, 1);
        func_020b8494(arg0 + 0x24, 1, 0x21, sp18);
        func_020b7d30(arg0 + 0x24, 0x1E);
    }
    func_ov094_02222470(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov094_02226150));
    func_020a77b0(arg0 + 0x24, sp10);
    func_02002a58(sp10);
    func_020abcc4(sp8, arg0 + 0x1C);
    temp_r5_2 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r5_2 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226440));
        func_020ace18(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov094_022224d8(arg0);
}
