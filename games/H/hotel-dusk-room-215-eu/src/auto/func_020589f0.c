#include "m2c.h"

s32 func_020d25b0();
void func_02059364();
void func_02059378();
void func_020593b8();
void func_020593cc();
void func_020593e0();
void func_020593f4();
void func_01ff98f8();
s32 func_01ff9880();
void func_02084604();
s32 func_02084d10();
extern M2C_UNK data_020f6a80;
extern M2C_UNK data_020f6a9c;
extern M2C_UNK data_020f6ab8;
extern M2C_UNK data_020f6ad0;
extern M2C_UNK data_020f6ad4;
extern M2C_UNK data_020f6ae4;
extern M2C_UNK data_02101a58;

void func_020589f0(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s32 *, 0x118) = -1;
    M2C_FIELD(arg0, s32 *, 0x11C) = -1;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s16 *, 0x130) = arg2;
    if (func_020d25b0(arg0 + 0x15C) == 0) {
        func_02059364(arg0, &data_020f6a80);
        func_02059378(arg0, &data_020f6a9c);
        func_020593b8(arg0, &data_020f6ab8);
        func_020593cc(arg0, &data_020f6ad0);
        func_020593e0(arg0, &data_020f6ad4);
        func_020593f4(arg0, &data_020f6ae4);
    }
    func_01ff98f8(arg0 + 4);
    func_01ff9880(arg0 + 4, arg0 + 0x15C, arg0 + 0x17C);
    if (arg1 == 0) {
        func_02084604(&data_02101a58, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x19C, 0, 0, 0);
        if (func_020d25b0(arg0 + 0x1BC) != 0) {
            func_02084604(&data_02101a58, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, arg0 + 0x1BC, 0, 0, 0);
            func_02084d10(&data_02101a58, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, -1, -1);
        }
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x134) = 0;
        M2C_FIELD(arg0, s8 *, 0x132)  = 0;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    } else {
        func_02084d10(&data_02101a58, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, -1, -1);
        M2C_FIELD(arg0, s8 *, 0x132)  = 0;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x133) = 1;
}
