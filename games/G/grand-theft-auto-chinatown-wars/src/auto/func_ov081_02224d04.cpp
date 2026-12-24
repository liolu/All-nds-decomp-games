/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov081_02224abc(...);
s32 func_ov081_02224ab0(...);
s32 func_ov081_02224df8(...);
s32 func_ov081_02224e00(...);
s32 func_ov081_02224cb8(...);
s32 func_ov081_02224e08(...);
void func_020af480(...);
s32 func_ov081_02224e14(...);
extern M2C_UNK data_ov081_022286a8;
extern M2C_UNK data_ov081_022286b0;
extern M2C_UNK data_ov081_022286b8;
extern M2C_UNK data_ov081_022286c0;

void func_ov081_02224d04(s32 arg0) {
    s32 var_r4;

    var_r4 = (s32) (0);
    if (func_ov081_02224abc(arg0 + 0x1F0) > 0) {
    loop_2:
        if (func_ov081_02224df8(func_ov081_02224ab0(arg0 + 0x1F0, var_r4)) != 0) {
            var_r4 += 1;
            if (var_r4 >= func_ov081_02224abc(arg0 + 0x1F0)) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
    block_4:
        if ((func_ov081_02224e00(arg0 + 0x620) == 0) || (func_ov081_02224cb8(arg0 + 0x620) == 0) ||
            (func_ov081_02224e08(arg0 + 0x620) == 0) || (func_ov081_02224df8(arg0 + 0x620) != 0)) {
            if (func_ov081_02224e00(arg0 + 0x620) == 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov081_022286c0));
                return;
            }
            if ((func_ov081_02224cb8(arg0 + 0x620) != 0) && (func_ov081_02224e08(arg0 + 0x620) == 0)) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov081_022286b8));
                return;
            }
            if ((func_ov081_02224cb8(arg0 + 0x620) == 0) && (func_ov081_02224e14(arg0 + 0x620) == 0)) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov081_022286b0));
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov081_022286a8));
        }
    }
}
}
