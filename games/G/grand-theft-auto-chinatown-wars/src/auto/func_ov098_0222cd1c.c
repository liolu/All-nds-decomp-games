/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov098_02224154();
s32 func_ov098_02224210();
void func_01fff558();
void func_ov098_0222cd68();
void func_02002a58();
extern M2C_UNK data_ov098_0222e650;
void func_ov098_0222cd1c(s32 arg0) {
    s32 sp4[2];
    s32 sp0;
    s32 var_r5;
    sp0    = arg0;
    var_r5 = 0;
    arg0   = arg0 + 0x1C;
    do {
        if (func_ov098_02224210(func_ov098_02224154(arg0, var_r5)) != 0) {
            func_01fff558((s32) sp4, sp0, *((PAIR8 *) (&data_ov098_0222e650)));
            func_ov098_0222cd68(func_ov098_02224154(arg0, var_r5), (s32) sp4);
            func_02002a58((s32) sp4);
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
