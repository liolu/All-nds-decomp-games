/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020b7774();
void func_01fff558();
void func_02001ff8();
s32 func_ov013_022215c8();
void func_ov013_0222646c();
void func_02002a58();
extern M2C_UNK data_ov013_022292d8;
void func_ov013_02226400(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp4;
    s32 *new_var;
    s32 var_r4;
    sp4     = arg2;
    var_r4  = arg3;
    new_var = sp10;
    if (((s32) ((*((s32 *) (((s8 *) arg0) + 0xC58))) + 1)) <= 5) {
        if (var_r4 == 0) {
            var_r4 = func_020b7774(2, 4);
        }
        func_01fff558((s32) sp8, (s32) arg0, *((PAIR8 *) (&data_ov013_022292d8)));
        func_02001ff8((s32) new_var, arg1);
        func_ov013_0222646c(func_ov013_022215c8((s32) (arg0 + 0x1C), *((s32 *) (((s8 *) arg0) + 0xC58))), (s32) sp10, sp4,
                            (s32) sp8, var_r4);
        func_02002a58((s32) sp8);
        *((s32 *) (((s8 *) arg0) + 0xC58)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0xC58))) + 1);
    }
}
