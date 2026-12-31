#include "m2c.h"
extern "C" {
s32 func_0200e9a4(...);
s32 func_0200ec30(...);
s32 func_0200e9b8(...);
extern s32 data_020a625c;
extern M2C_UNK data_020a6260;

void func_0200ec6c(s32 arg0, s32 arg1) {
    s32 temp_r2_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r8;
    s32 temp_r9;

    temp_r9 = (s32) (func_0200e9a4());
    var_r8 = (s32) (arg0 & data_020a625c & 0x1FF);
loop_1:
    temp_r2 = (s32) (0x1F - func_0200ec30(var_r8));
    if (temp_r2 >= 0) {
        temp_r1 = (s32) (temp_r2 * 2);
        temp_r2_2 = (s32) (~(1 << temp_r2));
        var_r8 &= temp_r2_2;
        if (arg1 == *(u16 *) ((s8 *) &data_020a6260 + temp_r1)) {
            *(s16 *) ((s8 *) &data_020a6260 + temp_r1) = 0;
            data_020a625c &= temp_r2_2;
        }
        goto loop_1;
    }
    func_0200e9b8(temp_r9);
}
}
