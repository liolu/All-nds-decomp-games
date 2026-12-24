/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_02016c74();
M2C_UNK func_020a4e98();
s32 func_020a6c54();
s32 func_020a74d8();
M2C_UNK func_020a8444();
M2C_UNK func_020a8454();
M2C_UNK func_020abcc4();
M2C_UNK func_020ace08();
M2C_UNK func_020ace18();
M2C_UNK func_020adb90();
M2C_UNK func_020adbc0();
M2C_UNK func_ov059_02225e70();
s32 func_ov059_0222664c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov059_022296e0;
extern M2C_UNK data_ov059_022296f0;
extern M2C_UNK data_ov059_022296f8;
extern M2C_UNK data_ov059_02229700;
extern M2C_UNK data_ov059_02229858;
void func_ov059_02226f48(void *arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 var_r6;
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    int var_r4;
    func_ov059_02225e70(0x960 + arg0);
    if (func_ov059_0222664c(arg0) != 0) {
        *((s32 *) (((s8 *) arg0) + 0xAA0)) = 3;
        func_020a8454(&data_021ec7a8);
        func_020a8444(&data_021ec7a8);
        func_020a4e98(&data_ov000_02217fe0, 0x128, 1, 0xF0, 1);
        func_020abcc4(sp34, &data_021ec67c);
        var_r6 = 0;
        var_r4 = 0;
        if (func_020a74d8(sp34) != 0) {
            func_020abcc4(sp2C, &data_021ec67c);
            var_r6 = 1;
            if (func_020a6c54(sp2C, arg0 + 0x5C) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp2C);
        }
        func_02016c74(sp34);
        if (var_r4 != 0) {
            func_01fff558(sp24, arg0, *((PAIR8 *) (&data_ov059_02229700)));
            func_020ace18(&data_021ec67c, sp24);
            func_02002a58(sp24);
            func_01fff558(sp1C, arg0, *((PAIR8 *) (&data_ov059_022296f8)));
            func_020adbc0(&data_021ec67c, sp1C);
            func_02002a58(sp1C);
            func_01fff558(sp14, arg0, *((PAIR8 *) (&data_ov059_022296f0)));
            func_020adb90(&data_021ec67c, sp14);
            func_02002a58(sp14);
            return;
        }
        func_01fff558(spC, arg0, *((PAIR8 *) (&data_ov059_02229858)));
        func_020adbc0(&data_021ec67c, spC);
        func_02002a58(spC);
        func_01fff558(sp4, arg0, *((PAIR8 *) (&data_ov059_022296e0)));
        func_020ace08(&data_021ec67c, sp4);
        func_02002a58(sp4);
    }
}
