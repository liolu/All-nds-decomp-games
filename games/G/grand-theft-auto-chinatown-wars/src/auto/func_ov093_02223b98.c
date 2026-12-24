/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ae1b0();
void func_020af454();
s32 func_020b7774();
void func_020a6cf8();
s32 func_020b439c();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_ov093_022240b8();
void func_ov093_022234a4();
void func_020ae17c();
void func_ov093_02223398();
void func_ov093_022234dc();
void func_ov093_02223518();
void func_ov093_0222354c();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a528;
extern M2C_UNK data_ov093_0222a530;

void func_ov093_02223b98(void *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r0;

    if ((func_020ae1b0(&data_021ec67c) == 3) || (M2C_FIELD(arg0, s32 *, 0x8C) == 5)) {
        func_020af454(arg0);
        if (func_020b7774(0, 2) == 0) {
            func_020a6cf8(sp28, &data_021ec67c);
            func_020b439c(&data_021ebfe8, 0x188, 0x7F, 0x3E8, sp28, 0, 1);
        } else {
            func_020a6cf8(sp1C, &data_021ec67c);
            func_020b439c(&data_021ebfe8, 0x189, 0x7F, 0x3E8, sp1C, 0, 1);
        }
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov093_0222a530));
        func_020b61e8(&data_021ebfe2, 0x1E, sp14);
        func_02002a58(sp14);
        func_ov093_022240b8(arg0, 0);
        func_ov093_022234a4(arg0 + 0x24);
        M2C_FIELD(arg0, s8 *, 0x98) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x8C) != 5) {
            func_020ae17c(&data_021ec67c);
            func_ov093_02223398(arg0 + 0x5C, 1, 1);
        } else {
            func_ov093_02223398(arg0 + 0x5C, 1, 0);
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xC4);
        if (temp_r0 != 0) {
            func_ov093_022234dc(temp_r0);
            func_ov093_02223518(M2C_FIELD(arg0, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, s32 *, 0x88));
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov093_0222a528));
            func_ov093_0222354c(M2C_FIELD(arg0, s32 *, 0xC4), spC);
            func_02002a58(spC);
        }
    }
}
