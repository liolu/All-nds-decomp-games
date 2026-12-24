/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov022_02225484();
s32 func_020a74d8();
s32 func_020b7be4();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_020af480();
extern M2C_UNK data_ov022_0222a7c8;
extern M2C_UNK data_ov022_0222a7d0;

void func_ov022_02223138(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    if ((func_ov022_02225484(arg0) != 0) && (func_020a74d8(arg0 + 0x134) != 0)) {
        if (func_020b7be4(arg0 + 0x134) > 0x1E) {
            func_020b7848(sp14, arg0 + 0x134);
            func_020ac428(arg0 + 0x1C, sp14, 0, 1, 0, 1, 1);
            func_02016c74(sp14);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov022_0222a7d0));
            func_020ace08(arg0 + 0x1C, spC);
            func_02002a58(spC);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a7c8));
    }
}
