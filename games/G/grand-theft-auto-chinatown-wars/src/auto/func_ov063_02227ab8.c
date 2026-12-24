/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov063_02227300();
s32 func_ov063_02226f9c();
s32 func_020a74d8();
s32 func_020a6f30();
void func_ov063_02227b5c();
void func_020af480();
extern M2C_UNK data_ov063_0222eec0;

void func_ov063_02227ab8(s32 arg0) {
    s32 var_r4;

    var_r4                        = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1B8) - 1);
    M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1BC) - 1);
    if (func_ov063_02227300(arg0 + 0x160) > 0) {
        do {
            if ((func_020a74d8(func_ov063_02226f9c(arg0 + 0x160, var_r4)) != 0) &&
                (func_020a6f30(func_ov063_02226f9c(arg0 + 0x160, var_r4)) == 0)) {
                func_ov063_02227b5c(arg0, var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov063_02227300(arg0 + 0x160));
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x1BC) <= 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x1B8) <= 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222eec0));
    }
}
