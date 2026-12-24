/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02002a58();
M2C_UNK func_02016c74();
M2C_UNK func_020a2660();
s32 func_020a74d8();
M2C_UNK func_020a7628();
M2C_UNK func_020abcc4();
M2C_UNK func_020ac968();
s32 func_020ad50c();
M2C_UNK func_020b400c();
M2C_UNK func_020b61e8();
M2C_UNK func_ov058_022232cc();
s32 func_ov058_02223990();
s32 func_ov058_0222448c();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222de68;
extern M2C_UNK data_ov058_0222de70;
void func_ov058_022233b0(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    if ((func_ov058_0222448c() != 0) && (func_020a74d8(arg0 + 0x38) != 0)) {
        var_r6 = 0;
        var_r4 = 0;
        if ((0x10 & (*((s32 *) (((s8 *) arg0) + 0x58)))) && (func_020ad50c(arg0 + 0x38) == 0)) {
            func_020abcc4(sp28, arg0 + 0x38);
            var_r6 = 1;
            if (func_020a74d8(sp28) == 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp28);
        }
        if (var_r4 != 0) {
            func_01fff558(sp20, arg0, *((PAIR8 *) (&data_ov058_0222de70)));
            func_020b61e8(&data_021ebfe2, 0x1E, sp20);
            func_02002a58(sp20);
            return;
        }
        if (0x800000 & (*((s32 *) (((s8 *) arg0) + 0x58)))) {
            func_020b400c(sp18, arg0 + 0x38);
            func_020ac968(arg0 + 0x1C, sp18, 0x03140000);
            func_020a2660(sp18);
        } else {
            func_020b400c(sp10, arg0 + 0x38);
            func_020ac968(arg0 + 0x1C, sp10, 0x140000);
            func_020a2660(sp10);
        }
        func_02001970(spC, 0xF000);
        if (func_ov058_02223990(arg0, spC) != 0) {
            func_ov058_022232cc(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov058_0222de68)));
        func_02001970(sp8, 0xF000);
        func_020a7628(arg0 + 0x1C, arg0 + 0x38, sp8, sp0);
        func_02002a58(sp0);
    }
}
