/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02001c34();
M2C_UNK func_02001c54();
M2C_UNK func_02002a58();
M2C_UNK func_02016c74();
M2C_UNK func_020a6e68();
s32 func_020a6f30();
s32 func_020a74d8();
M2C_UNK func_020a7674();
M2C_UNK func_020abcc4();
M2C_UNK func_020ac720();
M2C_UNK func_020ace18();
M2C_UNK func_020ad0d0();
M2C_UNK func_020af750();
s32 func_020b40f4();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222ddb8;
extern M2C_UNK data_ov108_0222ddc0;
void func_ov108_02224fc4(void *arg0) {
    s32 sp40[3];
    s32 var_r6;
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 var_r4;
    s32 var_r7;
    func_020af750(arg0, *((s32 *) (((s8 *) arg0) + 0x34)), 0x4C1, 7, 1, 0, 1);
    var_r7 = 0;
    var_r6 = 0;
    var_r4 = 0;
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020abcc4(sp2C, &data_021ec67c);
        var_r7 = 1;
        if (func_020a74d8(sp2C)) {
            var_r4 = 1;
        }
    }
    if ((var_r4 != 0) && (func_020a74d8(arg0 + 0x48) != 0)) {
        var_r6 = 1;
    }
    if (var_r7 != 0) {
        func_02016c74(sp2C);
    }
    if (var_r6 != 0) {
        if ((func_020b40f4(arg0 + 0x48) > 0xD2) && (func_020b40f4(arg0 + 0x48) < 0x14A)) {
            func_020ad0d0(&data_021ec67c, 1, 0, 1);
            func_01fff558(sp24, arg0, *((PAIR8 *) (&data_ov108_0222ddc0)));
            func_020ace18(&data_021ec67c, sp24);
            func_02002a58(sp24);
            return;
        }
        func_02001970(sp20, 0xFFFFD000);
        func_02001970(sp1C, 0x5000);
        func_02001970(sp18, 0);
        func_02001c34(sp34, sp20, sp1C, sp18);
        func_020a6e68(sp40, arg0 + 0x48, sp34);
        func_02001c54(arg0 + 0x5C, sp40);
        func_020ac720(&data_021ec67c, arg0 + 0x5C, 0xC00000);
        func_01fff558(spC, arg0, *((PAIR8 *) (&data_ov108_0222ddb8)));
        func_02001970(sp14, 0x1000);
        func_020a7674(&data_021ec67c, arg0 + 0x5C, sp14, spC);
        func_02002a58(spC);
    }
}
