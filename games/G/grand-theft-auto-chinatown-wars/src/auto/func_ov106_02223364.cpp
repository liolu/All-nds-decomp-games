/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a719c(...);
void func_01fff558(...);
void func_ov106_022233cc(...);
void func_02002a58(...);
s32 func_020a74f0(...);
void func_020a75d0(...);
void func_ov106_0222318c(...);
extern M2C_UNK data_ov106_022263b8;
extern M2C_UNK data_ov106_022263c0;

void func_ov106_02223364(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (1);
    func_020a719c(arg0 + 0x1C, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov106_022263c0));
    func_ov106_022233cc(arg0, sp8);
    func_02002a58(sp8);
    if (func_020a74f0(arg0 + 0x1C) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_022263b8));
        func_020a75d0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov106_0222318c(arg0);
}
}
