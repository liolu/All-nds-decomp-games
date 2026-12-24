/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
s32 func_020a74d8();
void func_020a6cf8();
void func_02001970();
s32 func_020be358();
void func_01fff558();
void func_020a75d0();
void func_02002a58();
void func_ov077_02222db0();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov077_022270e8;

void func_ov077_02224630(void *arg0, s32 arg1) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        func_020b785c(arg0 + 0x28, arg1);
        if (func_020a74d8(arg0 + 0x28) != 0) {
            func_020a6cf8(spC, arg0 + 0x28);
            func_02001970(sp8, 0xA000);
            if (func_020be358(&data_021ebfe9, spC, sp8, 0) == 0) {
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_022270e8));
                func_020a75d0(arg0 + 0x28, sp0);
                func_02002a58(sp0);
            }
        }
    } else {
        func_ov077_02222db0(arg0);
    }
}
