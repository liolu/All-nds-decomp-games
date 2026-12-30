#include "m2c.h"

s32 func_020d085c();
void func_02059008();
void func_0205901c();
void func_0205905c();
void func_02059070();
void func_02059084();
void func_02059098();
void func_01ff98f8();
s32 func_01ff9880();
void func_02083b10();
s32 func_0208421c();
extern M2C_UNK data_020f4764;
extern M2C_UNK data_020f4780;
extern M2C_UNK data_020f479c;
extern M2C_UNK data_020f47b4;
extern M2C_UNK data_020f47b8;
extern M2C_UNK data_020f47c8;
extern M2C_UNK data_020fe9bc;

void func_02058694(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s32 *, 0x118) = -1;
    M2C_FIELD(arg0, s32 *, 0x11C) = -1;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s16 *, 0x130) = arg2;
    if (func_020d085c(arg0 + 0x15C) == 0) {
        func_02059008(arg0, &data_020f4764);
        func_0205901c(arg0, &data_020f4780);
        func_0205905c(arg0, &data_020f479c);
        func_02059070(arg0, &data_020f47b4);
        func_02059084(arg0, &data_020f47b8);
        func_02059098(arg0, &data_020f47c8);
    }
    func_01ff98f8(arg0 + 4);
    func_01ff9880(arg0 + 4, arg0 + 0x15C, arg0 + 0x17C);
    if (arg1 == 0) {
        func_02083b10(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x19C, 0, 0, 0);
        if (func_020d085c(arg0 + 0x1BC) != 0) {
            func_02083b10(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, arg0 + 0x1BC, 0, 0, 0);
            func_0208421c(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, -1, -1);
        }
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x134) = 0;
        M2C_FIELD(arg0, s8 *, 0x132)  = 0;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    } else {
        func_0208421c(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, -1, -1);
        M2C_FIELD(arg0, s8 *, 0x132)  = 0;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x133) = 1;
}
