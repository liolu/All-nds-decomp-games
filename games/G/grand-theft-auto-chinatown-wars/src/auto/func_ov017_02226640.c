/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();               /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a7790(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adc10();        /* extern */
s32 func_ov017_022267ec();                          /* extern */
M2C_UNK func_ov017_02226808();     /* extern */
M2C_UNK func_ov017_02226814();     /* extern */
M2C_UNK func_ov017_02226820();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov017_02226f70;
extern M2C_UNK data_ov017_02226f80;
extern M2C_UNK data_ov017_02226fc0;
extern M2C_UNK data_ov017_022270a8;
extern M2C_UNK data_ov017_022271c8;
extern M2C_UNK data_ov017_022271d0;
extern M2C_UNK data_ov017_022271d8;
extern M2C_UNK data_ov017_022271e8;
extern M2C_UNK data_ov017_022271f0;
extern M2C_UNK data_ov017_022271f8;
extern M2C_UNK data_ov017_02227488;

void func_ov017_02226640(void *arg0) {
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov017_022267ec() != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
            func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov017_02226f70));
            func_020a76a8(arg0 + 0x1C, sp58);
            func_02002a58(sp58);
        }
        func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov017_02226fc0));
        func_020a75c0(arg0 + 0x1C, sp50);
        func_02002a58(sp50);
        func_020abcc4(sp48, &data_021ec67c);
        temp_r5 = func_020a6c54(sp48, arg0 + 0x1C);
        func_02016c74(sp48);
        if (temp_r5 != 0) {
            func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov017_02226f80));
            func_020ace18(&data_021ec67c, sp40);
            func_02002a58(sp40);
        }
    }
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov017_022270a8));
        func_020a75c0(&data_021ec67c, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov017_022271f8));
        func_020adc10(&data_021ec67c, sp30);
        func_02002a58(sp30);
    }
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov017_022271f0));
    func_ov017_02226808(arg0 + 0x178, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov017_022271e8));
    func_ov017_02226814(arg0 + 0x148, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov017_02227488));
    func_ov017_02226820(arg0 + 0xDC, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov017_022271d8));
    func_020a7770(&data_021ec67c, arg0 + 0x6C, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov017_022271d0));
    func_020a7790(&data_021ec67c, arg0 + 0x6C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov017_022271c8));
    func_020a7790(&data_021ec67c, arg0 + 0x64, sp0);
    func_02002a58(sp0);
}
