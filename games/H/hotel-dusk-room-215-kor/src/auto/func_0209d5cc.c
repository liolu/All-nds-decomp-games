#include "m2c.h"

s32 _fflt();
s32 _fmul();
s32 _fadd();
s32 _ffix();
s32 func_02098c64();
s32 _fsub();
extern M2C_UNK data_02104afc;

void func_0209d5cc(s32 *arg0, s16 *arg1, s16 *arg2, s32 arg3) {
    s16 var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    temp_r0 = *arg0;
    if (temp_r0 == 0) {
        *arg1 = _ffix(_fadd(0x3F000000, _fmul(_fflt(0x40), arg3))) + 0x48;
        *arg2 = 0xE0;
        return;
    } else if (temp_r0 == 1) {
        if (func_02098c64(&data_02104afc) != 0) {
            var_r6 = 4;
        } else {
            var_r6 = 0x9F;
        }
        temp_r5   = _fflt(0x18);
        temp_r0_2 = _ffix(_fsub(_fadd(temp_r5, _fadd(0x3F000000, _fmul(_fflt(0x50), arg3))), 0x41800000));
        *arg1     = var_r6;
        *arg2     = temp_r0_2 + 0x28;
        return;
    }
}
