/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02066380();
M2C_UNK func_02065f40();                         /* extern */

void func_020269d0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        return;
    }
    if (arg3 < 0) {
        return;
    }
    if (arg3 >= (s32) *M2C_FIELD(arg0, u16 **, 0x44)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) == 1) {
        func_02066380((arg1 << 0xC), arg2 << 0xC, 0);
    } else {
        func_02066380((arg1 << 0xC), (arg2 + 0x124) << 0xC, 0);
    }
    func_02065f40(*(s32 *) (M2C_FIELD(arg0, s32 *, 0x48) + (arg3 * 4)));
}
