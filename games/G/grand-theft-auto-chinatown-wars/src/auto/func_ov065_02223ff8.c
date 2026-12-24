/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov065_02224050();
s32 func_ov065_022226fc();
s32 func_020a74d8();
s32 func_020b7bd4();
void func_020b8744();
void func_020af480();
extern M2C_UNK data_ov065_022259c8;

void func_ov065_02223ff8(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    func_ov065_02224050(arg0);
    var_r5  = 0;
    temp_r4 = arg0 + 0x34;
    do {
        if ((func_020a74d8(func_ov065_022226fc(temp_r4, var_r5)) != 0) &&
            (func_020b7bd4(func_ov065_022226fc(temp_r4, var_r5)) != 0)) {
            func_020b8744(func_ov065_022226fc(temp_r4, var_r5));
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_022259c8));
}
