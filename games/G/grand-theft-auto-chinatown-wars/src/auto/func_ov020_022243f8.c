/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a6b2c();
void func_02002008();
s32 func_ov020_02224394();
void func_ov020_022215d0();
void func_020a15b0();
void func_02001970();
s32 func_020aa5f0();
s32 func_020a17c8();
void func_020a6bcc();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_ov020_022243c4();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov020_02227520;

void func_ov020_022243f8(void *arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r7;
    s32 var_r6;
    s32 var_r4;

    var_r7 = 0;
    var_r6 = 0;
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x764) > 0) {
        func_020a6b2c(sp18, &data_021ec67c);
        var_r7 = 1;
        func_02002008(sp14, 0x14);
        func_ov020_022215d0(sp24, func_ov020_02224394(arg0));
        func_020a15b0(spC, sp24, sp14, 0, 0);
        var_r6 = 1;
        func_02001970(sp20, 0x1000);
        if (func_020aa5f0(spC, sp18, sp20) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_020a17c8(spC);
    }
    if (var_r7 != 0) {
        func_020a6bcc(sp18);
    }
    if (var_r4 != 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov020_02227520));
        func_020b61e8(&data_021ebfe2, 0x5A, sp4);
        func_02002a58(sp4);
        return;
    }
    func_ov020_022243c4(arg0);
}
