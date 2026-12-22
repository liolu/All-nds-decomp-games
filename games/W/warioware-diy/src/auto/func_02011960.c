/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200aa2c();                 /* extern */

void func_02011960(void *arg0, s32 arg1, s32 arg2) {
    func_0200aa2c(arg0 + 0xC8, (s16) (arg2 + (M2C_FIELD(arg0, s16 *, 0x16E) +
                                              M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + (arg1 * 2)), s16 *, 8))));
}
