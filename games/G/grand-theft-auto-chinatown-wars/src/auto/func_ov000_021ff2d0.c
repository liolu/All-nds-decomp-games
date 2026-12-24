/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2a3c();
void func_020a2b60();
void func_02002a58();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020abdb8();
void func_020b3f28();
void func_020c0510();
void func_ov000_021ff4b0();
void func_01fff558();
s32 func_020a1988();
void func_020a2158();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02214c08;
extern M2C_UNK data_ov000_02216314;

void func_ov000_021ff2d0(void *arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_020a2a3c(spC, 0, 0);
    func_020a2b60(arg0 + 0x48, spC);
    func_02002a58(spC);
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020abdb8(&data_021ec67c, *((M2C_UNK *) ((s8 *) &data_ov000_02214c08 + (M2C_FIELD(arg0, s32 *, 0x30) * 4))));
    }
    M2C_FIELD(arg0, s8 *, 0x41) = 1;
    func_020b3f28(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x44), 1);
    func_020c0510(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x44));
    func_ov000_021ff4b0(arg0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov000_02216314));
    func_020a2158(func_020a1988(0), 0xF, sp4, 1, 1);
    func_02002a58(sp4);
}
