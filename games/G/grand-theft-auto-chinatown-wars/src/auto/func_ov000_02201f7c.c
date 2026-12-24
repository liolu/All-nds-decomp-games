/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_ov000_02201fd0();
s32 func_ov000_02201724();
void func_020af480();
extern M2C_UNK data_ov000_02216f8c;

void func_ov000_02201f7c(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x2C;
    do {
        if ((func_020a74d8(var_r5) != 0) && (func_020a6f30(var_r5) == 0)) {
            func_ov000_02201fd0(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x20;
    } while (var_r4 < 2);
    if ((func_ov000_02201724(arg0 + 0x2C) != 0) && (func_ov000_02201724(arg0 + 0x4C) != 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216f8c));
    }
}
