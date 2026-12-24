/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
s32 func_ov094_02223918();
void func_ov094_022243a4();
void func_02002a58();
extern M2C_UNK data_ov094_022262a0;
extern M2C_UNK data_ov094_022262a8;
extern M2C_UNK data_ov094_022262b0;
void func_ov094_02224338(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 *new_var;
    var_r4  = 0;
    new_var = sp10;
    do {
        func_01fff558((s32) sp10, arg0, *((PAIR8 *) (&data_ov094_022262b0)));
        func_01fff558((s32) sp8, arg0, *((PAIR8 *) (&data_ov094_022262a8)));
        func_01fff558((s32) sp0, arg0, *((PAIR8 *) (&data_ov094_022262a0)));
        func_ov094_022243a4(func_ov094_02223918(arg0 + 0x3BC, var_r4), (s32) new_var, (s32) sp8, (s32) sp0);
        func_02002a58((s32) sp0);
        func_02002a58((s32) sp8);
        func_02002a58((s32) sp10);
        var_r4 += 1;
    } while (var_r4 < 5);
}
