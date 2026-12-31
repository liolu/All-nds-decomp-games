/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void _ZN6StringC1Ev();
s32 func_01ff87f8();
void _ZN6StringC1EPKc();

void func_0202a334(s32 arg0, void *arg1, u16 *arg2) {
    s32 temp_r0_2;
    void *temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 4);
    if (temp_r1 == 0 || (temp_r0 = M2C_FIELD(temp_r1, void **, 0x70)) == 0 ||
        (temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x14)) == 0) {
        _ZN6StringC1Ev(arg0);
        return;
    }
    _ZN6StringC1EPKc(arg0, func_01ff87f8(temp_r0_2, (s32) *arg2));
}
