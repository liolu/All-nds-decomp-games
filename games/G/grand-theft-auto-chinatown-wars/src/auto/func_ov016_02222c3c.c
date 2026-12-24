/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov016_0222440c();
s32 func_020a6f30();
void func_020170a4();
void func_020a8444();
void func_020a8308();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov016_02228548;

void func_ov016_02222c3c(s32 arg0) {
    s32 sp10[2];
    u32 temp_r0;

    func_ov016_0222440c(arg0);
    if ((func_020a6f30(&data_021ec67c) != 0) && (M2C_FIELD(arg0, u32 *, 0x88) != 1)) {
        func_020170a4(1);
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x88);
    switch (temp_r0) {
        case 0:
        case 1:
            break;
        case 5:
            func_020a8444(&data_021ec7a8);
            func_020a8308(&data_021ec7a8, 0x4EB, 0x4E1, 1, 0x32, 1, 1, 0);
            break;
        case 4:
            func_020a8444(&data_021ec7a8);
            func_020a8308(&data_021ec7a8, 0x4EB, 0x4E3, 1, 0x32, 1, 1, 0);
            break;
        case 2:
            func_020a8444(&data_021ec7a8);
            func_020a8308(&data_021ec7a8, 0x4EB, 0x4E2, 1, 0x32, 1, 1, 0);
            break;
        case 3:
            func_020a8444(&data_021ec7a8);
            func_020a8308(&data_021ec7a8, 0x4EB, 0x4E4, 1, 0x32, 1, 1, 0);
            break;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov016_02228548));
    func_020b61e8(&data_021ebfe2, 0x3C, sp10);
    func_02002a58(sp10);
}
