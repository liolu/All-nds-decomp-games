/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad_0[840];
    s32 unk_348;
    u8 pad_34C[1016];
    s32 unk_744;
    s32 unk_748;
    s32 unk_74C;
    s32 unk_750;
    s32 unk_754;
} Obj59h;

s32 func_0203dfb4();
s32 func_0203c76c();
s32 func_0203ec98();
void func_0205d0d0();
void func_0205d1a8();
M2C_UNK func_0203ef50();
extern M2C_UNK data_021bca48;

void func_0205cf7c(Obj59h *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    if (arg0->unk_744 == -1) {
        arg0->unk_744 = func_0203dfb4(&data_021bca48, 1, -1, 0xFB0, 0xFAE, 0xFB1, 0xFB2);
    }
    temp_r0 = func_0203c76c(&data_021bca48, arg0->unk_744);
    arg0->unk_748 = arg1;
    if (temp_r0 == 0) {
        return;
    }
    if (arg1 >= 0) {
        func_0203ef50(temp_r0, arg1);
        func_0203ec98(temp_r0, 0);
        if (arg2 == 0) {
            arg0->unk_74C = arg0->unk_750 << 12;
            if (arg0->unk_750 == 0) {
                arg0->unk_74C = arg0->unk_348 << 12;
            }
        } else {
            arg0->unk_74C = arg2 << 12;
        }
        func_0205d0d0(arg0);
        arg0->unk_754 = arg3;
        return;
    }
    func_0205d1a8(arg0);
}
