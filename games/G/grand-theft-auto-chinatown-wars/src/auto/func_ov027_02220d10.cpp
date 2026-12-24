/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_ov027_02220dc4(...);
void func_020b7848(...);
s32 func_020abe58(...);
void func_02016c74(...);
void func_020a3b24(...);
s32 func_020a1988(...);
void func_020a1a68(...);
void func_020a2a3c(...);
void func_020a2244(...);
void func_02002a58(...);
void func_ov027_02220c1c(...);
void func_01fff558(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov027_02222710;

void func_ov027_02220d10(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020af454(arg0);
    func_ov027_02220dc4(arg0 + 0x88);
    if (M2C_FIELD(arg0, u8 *, 0xF0) != 0) {
        func_020b7848(sp14, arg0 + 0xE0);
        func_020abe58(&data_021ec67c, sp14, 0, 0);
        func_02016c74(sp14);
        func_020a3b24(1, 0);
        func_020a1a68(func_020a1988(0), 0, 0);
        func_020a2a3c(spC, 0, 0);
        func_020a2244(func_020a1988(0), 0xF, spC, 1, 1);
        func_02002a58(spC);
        func_ov027_02220c1c(arg0);
        return;
    }
    func_020a1a68(func_020a1988(0), 1, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov027_02222710));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
}
}
