/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8454();
void func_020a8444();
s32 func_ov017_02221d94();
void func_020af480();
void func_020a8384();
s32 func_ov017_02221fbc();
void func_ov017_02221f2c();
s32 func_ov017_02221fdc();
s32 func_ov017_0222264c();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov017_02227380;
extern M2C_UNK data_ov017_02227388;
extern M2C_UNK data_ov017_02227390;
extern M2C_UNK data_ov017_022277cc;

void func_ov017_02221c30(s32 arg0) {
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 temp_r0;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    if (func_ov017_02221d94(arg0) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov017_02227390));
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x174);
    switch (temp_r0) {                              /* irregular */
        case 3:
            func_020a8384(&data_021ec7a8, 0x4DA, arg0 + 0x170, 0, 0, 0, 0, 0, 0x5A, 0, 1, 1, 1);
            break;
        case 2:
            func_ov017_02221f2c(
                func_ov017_02221fbc(&data_ov017_022277cc, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C)), sp44, sp40,
                sp3C, sp38, sp34);
            func_020a8384(&data_021ec7a8, 0x4DB, arg0 + 0x170, sp44, sp40, sp3C, 0, 0, 0x5A, 0, 1, 1, 1);
            break;
        case 1:
            func_ov017_02221f2c(
                func_ov017_02221fdc(&data_ov017_022277cc, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C)), sp44, sp40,
                sp3C, sp38, sp34);
            func_020a8384(&data_021ec7a8, 0x4DC, arg0 + 0x170, sp44, sp40, sp3C, 0, 0, 0x5A, 0, 1, 1, 1);
            break;
    }
    if (func_ov017_0222264c(arg0) != 0) {
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov017_02227388));
        func_020b61e8(&data_021ebfe2, 0x5A, sp2C);
        func_02002a58(sp2C);
        return;
    }
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov017_02227380));
    func_020b61e8(&data_021ebfe2, 0x5A, sp24);
    func_02002a58(sp24);
}
