/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020170a4();
void func_02016cbc();
void func_020abc28();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_020af7b8();
void func_020a2e2c();
void func_ov055_022260e4();
void func_02001ff8();
void func_ov055_022260f0();
void func_020abc14();
s32 func_ov055_02226108();
void func_02016c68();
void func_020b400c();
void func_ov055_02226128();
void func_020a2660();
void func_01fff558();
void func_ov055_02226238();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222ce38;
extern M2C_UNK data_ov055_0222ce40;
extern M2C_UNK data_ov055_0222ce48;
extern M2C_UNK data_ov055_0222d4a0;

void func_ov055_02225f7c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;

    func_020170a4(1);
    M2C_FIELD(arg0, s32 *, 0x48) = arg4;
    func_02016cbc(arg0 + 0x40, arg2);
    func_020abc28(arg0 + 0x34, arg3);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, arg1, 0);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov055_0222ce48));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov055_0222ce40));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1C, sp38);
    func_02002a58(sp38);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    func_020a2e2c(1, 0);
    func_ov055_022260e4(&data_ov055_0222d4a0, arg0, arg0 + 0x3C);
    func_02001ff8(sp48, M2C_FIELD(arg0, s32 *, 0x48) + 0x18);
    func_ov055_022260f0(&data_ov055_0222d4a0, sp48, arg5);
    func_020abc14(sp30, &data_021ec67c);
    temp_r4 = func_ov055_02226108(arg0, sp30);
    func_02016c68(sp30);
    if (temp_r4 != 0) {
        func_020b400c(sp28, &data_021ec67c);
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x48);
        func_ov055_02226128(&data_ov055_0222d4a0, sp28, temp_r2, temp_r2 + 0xC, 0);
        func_020a2660(sp28);
    }
    func_020abc14(sp20, arg0 + 0x34);
    temp_r4_2 = func_ov055_02226108(arg0, sp20);
    func_02016c68(sp20);
    if (temp_r4_2 != 0) {
        func_020b400c(sp18, arg0 + 0x34);
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x48);
        func_ov055_02226128(&data_ov055_0222d4a0, sp18, temp_r3 + 0xC, temp_r3, 0);
        func_020a2660(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov055_0222ce38));
    func_ov055_02226238(&data_ov055_0222d4a0, sp10, 0x12C, 1, -1, 1, 0, 1);
    func_02002a58(sp10);
}
