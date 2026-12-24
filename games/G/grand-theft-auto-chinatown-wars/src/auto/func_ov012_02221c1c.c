/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020b3a6c();
void func_020b3a58();
s32 func_020b3a90();
void func_020ae0d8();
void func_ov012_02221978();
s32 func_ov012_02221a34();
void func_ov012_02221a04();
s32 func_020a8474();
s32 func_020a845c();
void func_020a82e4();
void func_020b3aa0();
s32 func_020b3e6c();
void func_020a83d0();
void func_020c1528();
void func_020c0dc4();
void func_020b3a7c();
void func_020af480();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov012_022244a8;
extern M2C_UNK data_ov012_022244b0;

void func_ov012_02221c1c(void *arg0) {
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_020b3a58(&data_021ebff0, func_020b3a6c(&data_021ebff0) + 1);
    (*(s32 *) sp20) = func_020b3a90(&data_021ebff0);
    func_020ae0d8(&data_021ec67c);
    func_ov012_02221978(arg0 + 0xB8);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x590) > 0) {
        do {
            func_ov012_02221a04(func_ov012_02221a34(arg0 + 0x598, var_r4));
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x590));
    }
    var_r4_2        = 0;
    temp_r1         = ((func_020b3a6c(&data_021ebff0)) % (5));
    (*(s32 *) sp1C) = temp_r1;
    if (temp_r1 == 0) {
        (*(s32 *) sp1C) = 5;
        var_r4_2        = 1;
    }
    (*(s32 *) sp18) = 5;
    temp_r6         = func_020a8474(&data_021ec7a8, 0x4CA);
    func_020a82e4(&data_021ec7a8, temp_r6, func_020a845c(&data_021ec7a8, 0x4CB, sp1C, sp18, sp20, 0, 0), 1, 0xB4, 1, 1, 0);
    if (var_r4_2 == 1) {
        func_020b3aa0(&data_021ebff0, func_020b3a90(&data_021ebff0));
        if ((u32) func_020b3a90(&data_021ebff0) >= 0x64U) {
            var_r4_3 = 3;
        } else if ((u32) func_020b3a90(&data_021ebff0) >= 0x4BU) {
            var_r4_3 = 2;
        } else if ((u32) func_020b3a90(&data_021ebff0) >= 0x32U) {
            var_r4_3 = 1;
        } else {
            var_r4_3 = 0;
        }
        if (var_r4_3 > func_020b3e6c(&data_021ebff0, 2)) {
            func_020a83d0(&data_021ec7a8, 2, var_r4_3);
            func_020c1528(&data_021ebfe9);
            func_020c0dc4(&data_021ebfe9);
        }
        if (func_020b3a6c(&data_021ebff0) >= 0x64) {
            func_020b3a58(&data_021ebff0, 1);
            func_020b3a7c(&data_021ebff0, 0);
        }
        M2C_FIELD(arg0, s8 *, 0x50) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov012_022244b0));
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov012_022244a8));
    func_020b61e8(&data_021ebfe2, 0xB4, sp10);
    func_02002a58(sp10);
}
