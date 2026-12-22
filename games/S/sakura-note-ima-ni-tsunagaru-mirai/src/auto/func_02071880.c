#include "m2c.h"

M2C_UNK func_020717b4();   /* extern */
M2C_UNK func_020760e8(); /* extern */
M2C_UNK func_02076168();             /* extern */

void func_02071880(void *arg0) {
    s32 sp8;
    s32 sp4;

    sp8 = 0;
    sp4 = 0;
    func_020717b4(arg0, M2C_FIELD(arg0, s32 *, 0x68), &sp8, &sp4);
    func_02076168(arg0, 0);
    func_02076168(arg0, 1);
    func_020760e8(arg0, 0, 1, sp8, 0x9C);
    func_020760e8(arg0, 1, 1, sp4, 0xAC);
}
