/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov101_02227214();
s32 func_ov101_0222738c();
void func_ov101_02226fe8();
void func_020af480();
extern M2C_UNK data_ov101_0222c090;

void func_ov101_02227a84(s32 arg0) {
    s32 var_r5;

    func_ov101_02227214(arg0 + 0x490);
    var_r5 = 0;
    do {
        func_ov101_0222738c(arg0 + 0x5C, var_r5);
        func_ov101_02226fe8();
        var_r5 += 1;
    } while (var_r5 < 2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c090));
}
