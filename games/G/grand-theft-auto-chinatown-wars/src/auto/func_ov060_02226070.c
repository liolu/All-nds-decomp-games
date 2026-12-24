/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov060_022238cc();
s32 func_ov060_022260f0();
s32 func_ov060_022260dc();
s32 func_ov060_022260d0();
s32 func_ov060_022260e4();
void func_020af480();
extern M2C_UNK data_ov060_02228cd0;

void func_ov060_02226070(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    if (func_ov060_022238cc(arg0 + 0x21C) == 0) {
        var_r5 = 0;
        if (func_ov060_022260f0(arg0 + 0xFC) > 0) {
            temp_r4 = arg0 + 0xFC;
        loop_3:
            if ((func_ov060_022260d0(func_ov060_022260dc(temp_r4, var_r5)) == 0) ||
                (func_ov060_022260e4(func_ov060_022260dc(temp_r4, var_r5)) == 0)) {
                var_r5 += 1;
                if (var_r5 >= func_ov060_022260f0(temp_r4)) {
                    goto block_6;
                }
                goto loop_3;
            }
        } else {
        block_6:
            func_020af480(arg0, *(PAIR8 *) (&data_ov060_02228cd0));
        }
    }
}
