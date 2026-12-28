#include "m2c.h"

s32 func_020d0408();
void func_020586b0();
void func_020586c4();
void func_02058704();
void func_02058718();
void func_0205872c();
void func_02058740();
void func_01ff98f8();
s32 func_01ff9880();
void func_02082df0();
s32 func_020834fc();
extern M2C_UNK data_020f4368;
extern M2C_UNK data_020f4384;
extern M2C_UNK data_020f43a0;
extern M2C_UNK data_020f43b8;
extern M2C_UNK data_020f43bc;
extern M2C_UNK data_020f43cc;
extern M2C_UNK data_020fe578;

void func_02057d3c(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s32 *, 0x118) = -1;
    M2C_FIELD(arg0, s32 *, 0x11C) = -1;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s16 *, 0x130) = arg2;
    if (func_020d0408(arg0 + 0x15C) == 0) {
        func_020586b0(arg0, &data_020f4368);
        func_020586c4(arg0, &data_020f4384);
        func_02058704(arg0, &data_020f43a0);
        func_02058718(arg0, &data_020f43b8);
        func_0205872c(arg0, &data_020f43bc);
        func_02058740(arg0, &data_020f43cc);
    }
    func_01ff98f8(arg0 + 4);
    func_01ff9880(arg0 + 4, arg0 + 0x15C, arg0 + 0x17C);
    if (arg1 == 0) {
        func_02082df0(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x19C, 0, 0, 0);
        if (func_020d0408(arg0 + 0x1BC) != 0) {
            func_02082df0(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, arg0 + 0x1BC, 0, 0, 0);
            func_020834fc(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, -1, -1);
        }
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x134) = 0;
        M2C_FIELD(arg0, s8 *, 0x132)  = 0;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    } else {
        func_020834fc(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, -1, -1);
        M2C_FIELD(arg0, s8 *, 0x132)  = 0;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x133) = 1;
}
