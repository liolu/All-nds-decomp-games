/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020ad0d0();
void func_020af480();
extern M2C_UNK data_ov078_022317a8;

void func_ov078_022250f0(s32 arg0) {
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    sp0    = arg0;
    var_r5 = arg0 + 0x2C;
    do {
        if (func_020a74d8(var_r5) != 0) {
            func_020ad0d0(var_r5, 1, 0, 1);
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
    func_020af480(sp0, *(PAIR8 *) (&data_ov078_022317a8));
}
