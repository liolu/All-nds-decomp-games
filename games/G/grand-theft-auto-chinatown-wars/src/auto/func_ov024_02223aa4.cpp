/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc(...);
void func_01fff558(...);
s32 func_020a1988(...);
void func_020a2158(...);
void func_02002a58(...);
extern M2C_UNK data_ov024_022265a8;

void func_ov024_02223aa4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4[2];

    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (arg1);
    func_02016cbc(arg0 + 0x1C, arg3);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (arg2);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov024_022265a8));
    func_020a2158(func_020a1988(0), 0xF, sp4, 1, 1);
    func_02002a58(sp4);
}
}
