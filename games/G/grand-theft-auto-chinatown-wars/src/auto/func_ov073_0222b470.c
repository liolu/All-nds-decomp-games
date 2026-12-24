/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_0222a80c();
s32 func_ov073_0222a7f8();
s32 func_ov073_02228e48();
s32 func_ov073_0222b4cc();
s32 func_ov073_02228ce8();
void func_020af480();
extern M2C_UNK data_ov073_02230ab8;

void func_ov073_0222b470(s32 arg0) {
    s32 temp_r4;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov073_0222a80c(arg0 + 0xF7C) > 0) {
    loop_2:
        if (func_ov073_02228e48(func_ov073_0222a7f8(arg0 + 0xF7C, var_r4)) == 0) {
            var_r4 += 1;
            if (var_r4 >= func_ov073_0222a80c(arg0 + 0xF7C)) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
    block_4:
        temp_r4 = func_ov073_0222b4cc(arg0 + 0x7CC);
        if (temp_r4 == (func_ov073_02228ce8() - 1)) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230ab8));
        }
    }
}
