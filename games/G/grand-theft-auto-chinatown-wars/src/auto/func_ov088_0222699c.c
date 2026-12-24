/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov088_022269d8();
s32 func_ov088_02226810();
void func_ov088_02224884();
void func_020af480();
extern M2C_UNK data_ov088_0222aa08;

void func_ov088_0222699c(s32 arg0) {
    s32 var_r4;

    func_ov088_022269d8(arg0 + 0x1F60);
    var_r4 = 0;
    do {
        func_ov088_02224884(func_ov088_02226810(arg0 + 0x1FD8, var_r4));
        var_r4 += 1;
    } while (var_r4 < 2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222aa08));
}
