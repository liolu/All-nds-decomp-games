#include "m2c.h"

s32 _fmul();
s32 _fadd();
s32 _ffix();
void func_02084988();
extern M2C_UNK data_020fe578;

void func_02059d44(void *arg0) {
    s32 var_r0;

    var_r0 = _ffix(_fadd(0x3F000000, _fmul(0x41F80000, M2C_FIELD(arg0, s32 *, 0x528))));
    if (var_r0 <= 0) {
        return;
    }
    if (var_r0 >= 0x1F) {
        var_r0 = 0x1F;
    }
    func_02084988(&data_020fe578, 4, 0xA, -0x1000, -0x1000, 0x1000, 0x1000, 0x2000, 0x1F, 1, 0,
                  (s32) (u16) (var_r0 | (var_r0 << 5) | (var_r0 << 0xA)), 0);
}
