/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov053_02222130();
s32 func_020a74d8();
s32 func_020b7774();
void func_020a787c();
void func_020a3b24();
void func_020af480();
extern M2C_UNK data_ov053_02226900;

void func_ov053_022220d8(s32 arg0) {
    s32 sp0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r5;

    sp0     = arg0;
    var_r5  = 0;
    temp_r4 = arg0 + 0x40;
    do {
        if (func_020a74d8(func_ov053_02222130(temp_r4, var_r5)) != 0) {
            temp_r6 = func_ov053_02222130(temp_r4, var_r5);
            func_020a787c(temp_r6, func_020b7774(4, 9) * 0xA);
        }
        var_r5 += 1;
    } while (var_r5 < 0x10);
    func_020a3b24(0, 0);
    func_020af480(sp0, *(PAIR8 *) (&data_ov053_02226900));
}
