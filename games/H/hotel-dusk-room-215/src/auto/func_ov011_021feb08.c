#include "m2c.h"

s32 _fflt();
s32 _fmul();
s32 _ffix();
void func_ov011_021feda0();
s32 func_ov011_021feb08(void *arg0) {
    s32 temp_r0;
    int new_var;
    *((s32 *) (((s8 *) arg0) + 0x51C)) =
        _ffix(_fmul(0x3F000000, _fflt((*((s32 *) (((s8 *) arg0) + 0x504))) + (*((s32 *) (((s8 *) arg0) + 0x510))))));
    temp_r0 = _ffix(_fmul(0x3F000000, _fflt((*((s32 *) (((s8 *) arg0) + 0x50C))) + (*((s32 *) (((s8 *) arg0) + 0x518))))));
    new_var = 0xFFFFFCCD;
    *((s32 *) (((s8 *) arg0) + 0x524)) = temp_r0;
    if (temp_r0 >= (-0xCD)) {
        return 0;
    }
    if (temp_r0 < new_var) {
        *((s32 *) (((s8 *) arg0) + 0x524)) = -0x333;
    }
    *((s32 *) (((s8 *) arg0) + 0x9B0)) = (s32) (*((s32 *) (((s8 *) arg0) + 0x524)));
    func_ov011_021feda0((s32) arg0);
    return 1;
}
