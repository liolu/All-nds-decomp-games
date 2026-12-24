/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
s32 func_020af6c4(...);
void func_020af7b8(...);
void func_020af7c8(...);
void func_020af750(...);
void func_020a2a3c(...);
s32 func_020a1988(...);
void func_020a2244(...);
void func_02002a58(...);
void func_01fff558(...);
void func_020a3818(...);
void func_020176d0(...);
extern M2C_UNK data_ov027_022224b0;
extern M2C_UNK data_ov027_02222718;
extern M2C_UNK data_ov027_02222804;

void func_ov027_02220c6c(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov027_02222804, 0x46));
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7c8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), -1, 3, 1, 0, 1);
    func_020a2a3c(sp14, 0, 0);
    func_020a2244(func_020a1988(0), 0xF, sp14, 0, 1);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov027_02222718));
    func_020a3818(sp1C, &data_ov027_022224b0);
    func_020176d0(arg0 + 0x38, sp1C, 0xB4, 1, spC, 1);
    func_02002a58(spC);
}
}
