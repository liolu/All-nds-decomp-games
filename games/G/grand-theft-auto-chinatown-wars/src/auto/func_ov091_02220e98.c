/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a1988();
s32 func_020a22d8();
void func_01fff558();
void func_020a2158();
void func_02002a58();
void func_ov091_02220e88();
extern M2C_UNK data_ov091_02227568;

void func_ov091_02220e98(s32 arg0) {
    s32 sp4[2];

    if (func_020a22d8(func_020a1988(0)) != 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov091_02227568));
        func_020a2158(func_020a1988(0), 0xF, sp4, 1, 1);
        func_02002a58(sp4);
        return;
    }
    func_ov091_02220e88(arg0);
}
