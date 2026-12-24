/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
s32 func_ov082_022235d4();
void func_ov082_02225a40();
void func_02002a58();
extern M2C_UNK data_ov082_02228060;

void func_ov082_02225f10(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    var_r4 = 0;
    do {
        func_01fff558((s32) sp0, arg0, *(PAIR8 *) (&data_ov082_02228060));
        func_ov082_02225a40(func_ov082_022235d4(arg0 + 0x188, var_r4), (s32) sp0);
        func_02002a58((s32) sp0);
        var_r4 += 1;
    } while (var_r4 < 4);
}
