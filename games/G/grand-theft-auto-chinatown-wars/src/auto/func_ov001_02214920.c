/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02215e24();
void func_ov001_02214c98();
extern s32 data_ov001_0221d950;

void func_ov001_02214920(void *arg0) {
    s32 *var_r0;
    s32 var_r1;
    s32 var_r4;

    var_r4 = 0;
    var_r1 = 0;
    var_r0 = M2C_FIELD(arg0, s32 **, 8);
    if ((s32) M2C_FIELD(arg0, u8 *, 0xC) > 0) {
        do {
            var_r1 += 1;
            *var_r0 = (*var_r0 & 0xC1FFFCFF) | 0x200;
            var_r0  = (s32 *) ((s8 *) var_r0 + 8);
        } while (var_r1 < (s32) M2C_FIELD(arg0, u8 *, 0xC));
    }
    func_ov001_02215e24((s32) arg0);
    if ((u32) arg0 >= (u32) (data_ov001_0221d950 + 0x228)) {
        var_r4 = 1;
    }
    func_ov001_02214c98(M2C_FIELD((data_ov001_0221d950 + (var_r4 * 0x228)), s32 *, 0x224), (s32) arg0);
}
