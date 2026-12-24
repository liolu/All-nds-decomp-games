/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abcc4();
s32 func_020a6c54();
void func_02016c74();
void func_ov056_022260dc();
void func_020a3818();
void func_020a6cf8();
void func_020a2998();
void func_020a2990();
s32 func_020a2234();
void func_020a8454();
void func_020a8364();
void func_ov056_02225a24();
void func_020b7848();
void func_ov056_022260fc();
void func_020af480();
void func_020ad988();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b1ac;
extern M2C_UNK data_ov056_0222b8e0;
extern M2C_UNK data_ov056_0222b8e8;
extern M2C_UNK data_ov056_0222b8f0;

void func_ov056_02225fd0(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    func_020abcc4(sp1C, &data_021ec67c);
    temp_r5 = func_020a6c54(sp1C, arg0 + 0x267C);
    func_02016c74(sp1C);
    if (temp_r5 != 0) {
        func_ov056_022260dc(arg0);
        func_020a3818(sp24, &data_ov056_0222b1ac);
        func_020a6cf8(sp30, &data_021ec67c);
        func_020a2998(sp3C, sp30, sp24);
        func_020a2990(sp18, sp3C);
        if (func_020a2234(sp18, 0xF) != 0) {
            func_020a8454(&data_021ec7a8);
            func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xC8, 0, 1, 1, 1);
            func_ov056_02225a24(arg0);
            func_020b7848(sp10, arg0 + 0x267C);
            func_ov056_022260fc(arg0 + 0x53C, sp10);
            func_02016c74(sp10);
            func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b8f0));
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4D3, 0, 0xC8, 0, 1, 1, 1);
        func_020ad988(&data_021ec67c, 0, 0, 1, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b8e8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b8e0));
}
