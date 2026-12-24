/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
s32 func_020a6f30(...);
s32 func_020b787c(...);
void func_020a8384(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
void func_020b61e8(...);
void func_ov025_02222b74(...);
void func_02016c80(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov025_022251c0;
extern M2C_UNK data_ov025_022251c8;

void func_ov025_02222990(s8 *arg0) {
    s32 sp2C[2];
    s32 sp24[2];

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0) && (func_020b787c(arg0 + 0x20) != 0)) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 1) {
                func_020a8384(&data_021ec7a8, 0x4D4, arg0 + 0x1C, 0, 0, 0, 0, 0, 0x23, 1, 1, 0, 1);
            } else {
                func_020a8384(&data_021ec7a8, 0x4D5, arg0 + 0x1C, 0, 0, 0, 0, 0, 0x23, 1, 1, 0, 1);
            }
            if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
                func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov025_022251c8));
                func_020ace08(&data_021ec67c, sp2C);
                func_02002a58(sp2C);
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1));
            func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov025_022251c0));
            func_020b61e8(&data_021ebfe2, 0x1E, sp24);
            func_02002a58(sp24);
            return;
        }
        func_ov025_02222b74(arg0);
        return;
    }
    func_02016c80(arg0 + 0x34);
}
}
