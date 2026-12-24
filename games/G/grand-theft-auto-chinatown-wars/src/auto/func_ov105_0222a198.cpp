/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020170a4(...);
void func_020b01d8(...);
void func_02016cbc(...);
s32 func_020af6c4(...);
void func_020a3a94(...);
void func_020af7a4(...);
void func_02002a58(...);
void func_020af7b8(...);
void func_ov105_0222a2bc(...);
void func_ov105_0222a3bc(...);
void func_020a3818(...);
void func_ov105_0222a3c8(...);
void func_020b400c(...);
void func_ov105_0222267c(...);
void func_020a2660(...);
void func_01fff558(...);
void func_ov105_02222750(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov105_0222bc30;
extern M2C_UNK data_ov105_0222bd2c;
extern M2C_UNK data_ov105_0222bde0;
extern M2C_UNK data_ov105_0222c980;
extern M2C_UNK data_ov105_0222cc98;
extern M2C_UNK data_ov105_0222cfe0;
extern M2C_UNK data_ov105_0222d504;

void func_ov105_0222a198(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020170a4(1);
    func_020b01d8(arg0 + 0x40, arg1);
    func_02016cbc(arg0 + 0x38, arg2);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov105_0222cfe0, 0x46));
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov105_0222c980));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1A, sp28);
    func_02002a58(sp28);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_ov105_0222a2bc(arg0);
    func_ov105_0222a3bc(&data_ov105_0222d504, arg0, arg0 + 0x34);
    func_020a3818(sp48, &data_ov105_0222bd2c);
    func_ov105_0222a3c8(&data_ov105_0222d504, sp48, 0xF0);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp3C, &data_ov105_0222bc30);
    func_ov105_0222267c(&data_ov105_0222d504, sp20, sp3C, 0xB4, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x48);
    func_020a3818(sp30, &data_ov105_0222bde0);
    func_ov105_0222267c(&data_ov105_0222d504, sp18, sp30, 0, 0, 0x28);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov105_0222cc98));
    func_ov105_02222750(&data_ov105_0222d504, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
