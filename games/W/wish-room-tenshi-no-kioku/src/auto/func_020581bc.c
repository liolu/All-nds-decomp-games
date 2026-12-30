#include "m2c.h"

s32 func_020d06f4();
void func_02058b30();
void func_02058b44();
void func_02058b84();
void func_02058b98();
void func_02058bac();
void func_02058bc0();
void func_01ff98f8();
s32 func_01ff9880();
void func_02083240();
s32 func_0208394c();
extern M2C_UNK data_020f4080;
extern M2C_UNK data_020f409c;
extern M2C_UNK data_020f40b8;
extern M2C_UNK data_020f40d0;
extern M2C_UNK data_020f40d4;
extern M2C_UNK data_020f40e4;
extern M2C_UNK data_020fea78;

void func_020581bc(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s32 *, 0x118) = -1;
    M2C_FIELD(arg0, s32 *, 0x11C) = -1;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s16 *, 0x130) = arg2;
    if (func_020d06f4(arg0 + 0x15C) == 0) {
        func_02058b30(arg0, &data_020f4080);
        func_02058b44(arg0, &data_020f409c);
        func_02058b84(arg0, &data_020f40b8);
        func_02058b98(arg0, &data_020f40d0);
        func_02058bac(arg0, &data_020f40d4);
        func_02058bc0(arg0, &data_020f40e4);
    }
    func_01ff98f8(arg0 + 4);
    func_01ff9880(arg0 + 4, arg0 + 0x15C, arg0 + 0x17C);
    if (arg1 == 0) {
        func_02083240(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x19C, 0, 0, 0);
        if (func_020d06f4(arg0 + 0x1BC) != 0) {
            func_02083240(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, arg0 + 0x1BC, 0, 0, 0);
            func_0208394c(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, -1, -1);
        }
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x134) = 0;
        M2C_FIELD(arg0, s8 *, 0x132)  = 0;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    } else {
        func_0208394c(&data_020fea78, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, -1, -1);
        M2C_FIELD(arg0, s8 *, 0x132)  = 0;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x133) = 1;
}
