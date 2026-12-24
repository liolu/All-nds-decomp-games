/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
void *func_ov057_022255b0();
M2C_UNK func_ov057_022256f0();
extern M2C_UNK data_ov057_0222a668;
void func_ov057_022256a4(s32 arg0) {
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;
    sp0     = arg0;
    var_r5  = 0;
    temp_r4 = arg0;
    temp_r4 = temp_r4 + 0x1C;
    do {
        if ((*((u8 *) (0x1C + ((s8 *) func_ov057_022255b0(temp_r4, var_r5))))) != 0) {
            func_01fff558(sp4, sp0, *((PAIR8 *) (&data_ov057_0222a668)));
            func_ov057_022256f0(func_ov057_022255b0(temp_r4, var_r5), sp4);
            func_02002a58(sp4);
        }
        var_r5 += 1;
    } while (var_r5 < 6);
}
