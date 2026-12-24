/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov078_022222a0();
void func_020af480();
extern M2C_UNK data_ov078_02231298;

void func_ov078_02228164(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
    do {
        func_ov078_022222a0(var_r5);
        var_r4 += 1;
        var_r5 += 0x88;
    } while (var_r4 < 0xC);
    func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231298));
}
