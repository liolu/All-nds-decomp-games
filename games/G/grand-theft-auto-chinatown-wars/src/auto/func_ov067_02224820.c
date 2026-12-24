/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a1644();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
s32 func_020a74d8();
void func_020abd84();
void func_020abdb8();
void func_020acb28();
void func_020abffc();
void func_020ac2f0();
void func_020ad208();
void func_020ad218();
void func_020a6f74();
void func_020a723c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_02226978;

void func_ov067_02224820(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0[2];

    func_020a1644(arg0 + 0x24, arg4);
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg5;
    func_020bceb8((s32) sp0, (s32) &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x50, (s32) sp0);
    func_02016c68((s32) sp0);
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020abd84(arg0 + 0x50, arg1, 1);
        func_020abdb8(arg0 + 0x50, arg2);
        func_020acb28(arg0 + 0x50, 1);
        func_020abffc(arg0 + 0x50, arg3, -1, 0);
        func_020ac2f0(arg0 + 0x50, 0x2000);
        func_020ad208(arg0 + 0x50, 0x1E);
        func_020ad218(arg0 + 0x50, 0x14);
        M2C_FIELD(arg0, s8 *, 0x2C) = 1;
        func_020a6f74(arg0 + 0x50, 1);
        func_020a723c(arg0 + 0x50, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226978));
    }
}
