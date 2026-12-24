/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov066_02225acc();
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
s32 func_020a74d8();
void func_020abd84();
void func_020abdb8();
void func_ov066_02225b70();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov066_02227b28;

s32 func_ov066_02225a54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4[2];

    func_ov066_02225acc(arg0);
    func_020bcdb4((s32) sp4, (s32) &data_021ebfe9, arg1, arg4, /* extra? */ 0);
    func_020abc28(arg0 + 0x1C, (s32) sp4);
    func_02016c68((s32) sp4);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abd84(arg0 + 0x1C, arg2, 1);
        func_020abdb8(arg0 + 0x1C, arg3);
        func_ov066_02225b70(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov066_02227b28));
        return 1;
    }
    return 0;
}
