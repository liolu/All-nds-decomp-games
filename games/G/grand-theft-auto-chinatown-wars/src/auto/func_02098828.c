/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
extern M2C_UNK data_0215addc;
void func_02098828(void *arg0) {
    s32 var_r4;
    void *var_r5;
    s32 var_r6;
    var_r5 = arg0;
    var_r6 = 0;
    var_r4 = var_r5 + 0x810;
    do {
        *((s32 *) (((s8 *) var_r5) + 0))   = (s32) (*((s32 *) (((s8 *) (&data_0215addc)) + 0)));
        *((s32 *) (((s8 *) var_r5) + 4))   = (s32) (*((s32 *) (((s8 *) (&data_0215addc)) + 4)));
        *((s32 *) (((s8 *) var_r5) + 8))   = (s32) (*((s32 *) (8 + ((s8 *) (&data_0215addc)))));
        *((s8 *) (((s8 *) var_r5) + 0xA2)) = 0;
        *((s8 *) (((s8 *) var_r5) + 0xA3)) = 0;
        func_01ff80c4(var_r4, 0);
        var_r5 += 0xAC;
        var_r4 += 4;
        var_r6 += 1;
    } while (var_r6 < 0xC);
}
