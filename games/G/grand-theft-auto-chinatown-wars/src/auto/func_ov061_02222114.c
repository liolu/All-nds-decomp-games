/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abcc4();
s32 func_ov061_0222146c();
s32 func_020a6c54();
void func_02016c74();
void func_020af454();
void func_ov061_0222142c();
s32 func_ov061_022219e4();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov061_022235b8;
extern M2C_UNK data_ov061_022235c0;
void func_ov061_02222114(s32 arg0) {
    s32 sp8[2];
    s32 new_var;
    s32 sp4;
    s32 sp0;
    s32 temp_r6;
    s32 var_r4;
    sp4    = arg0;
    sp4    = arg0;
    sp4    = sp4 + 0x83;
    sp0    = arg0;
    var_r4 = 0;
    sp0    = arg0;
    sp0    = sp0 + 0x44;
    do {
        func_020abcc4((s32) sp8, (s32) (&data_021ec67c));
        new_var = func_020a6c54((s32) sp8, func_ov061_0222146c(sp0, var_r4));
        temp_r6 = new_var;
        func_02016c74((s32) sp8);
        if (temp_r6 != 0) {
            func_020af454(arg0);
            func_ov061_0222142c(arg0);
            *((s32 *) (((s8 *) arg0) + 0x238)) = var_r4;
            if ((*((u8 *) func_ov061_022219e4(sp4, var_r4))) != 0) {
                func_020af480(arg0, *((PAIR8 *) (&data_ov061_022235c0)));
            } else {
                func_020af480(arg0, *((PAIR8 *) (&data_ov061_022235b8)));
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
