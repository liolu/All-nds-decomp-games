/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov105_02227660();
void func_020a3818();
s32 func_ov105_022274d8();
void func_ov105_02227930();
void func_020af480();
extern M2C_UNK data_ov105_0222c5b0;
extern M2C_UNK data_ov105_0222cca0;
void func_ov105_022278e4(s32 arg0) {
    s32 var_r4;
    s32 sp0[3];
    M2C_UNK *var_r5;
    func_ov105_02227660(arg0);
    var_r5 = &data_ov105_0222c5b0;
    var_r4 = 0;
    do {
        func_020a3818((s32) sp0, (s32) var_r5);
        func_ov105_02227930(func_ov105_022274d8(arg0 + 0x1144, var_r4), (s32) sp0);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0xC);
    } while (var_r4 < 0xD);
    func_020af480(arg0, *((PAIR8 *) (&data_ov105_0222cca0)));
}
