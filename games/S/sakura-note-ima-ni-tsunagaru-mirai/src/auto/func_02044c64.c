#include "m2c.h"

s32 func_020591f8();
void func_02059230();
s32 func_0205924c();
void func_02044bc8();
s32 func_020592cc();
void func_020591d4();
s32 func_01ffebd8();
s32 func_02040d20();
extern M2C_UNK data_021c0570;

void func_02044c64(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r11;
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    if (arg1 == 0) {
        return;
    }
    temp_r11 = M2C_FIELD(arg1, s32 *, 0x1C);
    func_02059230(arg1, func_020591f8(arg1));
    temp_r4 = func_0205924c(arg1, arg2);
    var_r0 = temp_r4 - func_0205924c(arg1, func_020591f8(arg1));
    if (var_r0 < 0) {
        if (var_r0 < 0) {
            var_r0 = 0 - var_r0;
        }
        if (var_r0 <= 4) {
            var_r4 = -1;
        } else {
            var_r4 = 1;
        }
    } else {
        if (var_r0 < 0) {
            var_r0 = 0 - var_r0;
        }
        if (var_r0 <= 4) {
            var_r4 = 1;
        } else {
            var_r4 = -1;
        }
    }
    var_r6 = func_0205924c(arg1, func_020591f8(arg1));
    func_02044bc8(arg0, arg1, 0);
    if (arg2 == func_020591f8(arg1)) {
        return;
    }
loop_16:
    var_r6 += var_r4;
    if (var_r6 > 7) {
        var_r6 = 0;
    } else if (var_r6 < 0) {
        var_r6 = 7;
    }
    temp_r1 = func_020592cc(arg1, (s32) (u16) var_r6);
    if (arg1 != 0) {
        func_020591d4(arg1, temp_r1);
    }
    var_r5 = 0;
    if (arg3 > 0) {
        do {
            func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
            var_r5 += 1;
        } while (var_r5 < arg3);
    }
    if (func_02040d20(&data_021c0570, temp_r11) == 0) {
        return;
    }
    func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
    if (arg2 == func_020591f8(arg1)) {
        return;
    }
    goto loop_16;
}
