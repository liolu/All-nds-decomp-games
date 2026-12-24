/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_ov076_022214e8();
s32 func_ov076_022247e4();
void func_020ada7c();
void func_020a2eb0();
s32 func_020abf08();
void func_020abcc4();
s32 func_020a74d8();
s32 func_020a6f30();
s32 func_020b8738();
void func_02016c74();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov076_02226e48;
extern M2C_UNK data_ov076_02226e50;
extern M2C_UNK data_ov076_02226e58;

void func_ov076_022246e4(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov076_02226e58));
    func_020b61e8(&data_021ebfe2, 5, sp10);
    func_02002a58(sp10);
    func_ov076_022214e8(arg0 + 0x738, 1);
    if ((M2C_FIELD(arg0, u8 *, 0x223) == 0) && (M2C_FIELD(arg0, u8 *, 0x222) == 0)) {
        if (func_ov076_022247e4(arg0 + 0x5FC) != 0) {
            M2C_FIELD(arg0, u8 *, 0x223) = 1U;
            func_020ada7c(&data_021ec67c, 0, 1);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov076_02226e50));
            func_020a2eb0(sp8, 0xF, 1);
            func_02002a58(sp8);
            return;
        }
        if (func_020abf08(&data_021ec67c) != 0) {
            func_020abcc4(sp18, &data_021ec67c);
            if ((func_020a74d8(sp18) != 0) && (func_020a6f30(sp18) != 0) && (func_020b8738(sp18) != 0)) {
                M2C_FIELD(arg0, u8 *, 0x222) = 1U;
                func_020ada7c(&data_021ec67c, 0, 1);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02226e48));
                func_020a2eb0(sp0, 0xF, 1);
                func_02002a58(sp0);
            }
            func_02016c74(sp18);
        }
    }
}
