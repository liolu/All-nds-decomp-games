/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov058_02225820();
void func_020ad194();
void func_020af480();
extern M2C_UNK data_ov058_0222e078;

void func_ov058_02225bf0(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_020ad194(func_ov058_02225820(arg0 + 0xE0, var_r5));
        var_r5 += 1;
    } while (var_r5 < 2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222e078));
}
