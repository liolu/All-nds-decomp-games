/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_ov081_022234c0();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_ov081_02223454();
extern M2C_UNK data_ov081_02228888;

void func_ov081_022234c8(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020af454(arg0);
    if ((func_020a74d8(func_ov081_022234c0(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x60))) != 0) &&
        (func_020a6f30(func_ov081_022234c0(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x60))) != 0)) {
        func_020b7848(sp14, arg0 + 0x40);
        func_020ac428(func_ov081_022234c0(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x60)), sp14, 0, 1, 0, 1, 1);
        func_02016c74(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov081_02228888));
        func_020ace08(func_ov081_022234c0(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x60)), spC);
        func_02002a58(spC);
        return;
    }
    func_ov081_02223454(arg0);
}
