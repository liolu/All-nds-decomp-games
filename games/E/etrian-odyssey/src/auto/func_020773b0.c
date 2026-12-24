#include "m2c.h"

M2C_UNK func_02019798(s32);                         /* extern */
s32 func_02019f34();                                /* extern */

void func_020773b0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02019f34();
    func_02019798(0x1AF);
    func_02019798(0x1B0);
    func_02019798(0x1B1);
    func_02019798(0x1B2);
    func_02019798(0x1B3);
    func_02019798(0x1B4);
    func_02019798(0x1B5);
    func_02019798(0x1B6);
    func_02019798(0x1B7);
    func_02019798(0x1B8);
    func_02019798(0x1C1);
    func_02019798(0x1C2);
    func_02019798(0x1C3);
    func_02019798(0x1C4);
    func_02019798(0x1B9);
    func_02019798(0x1BA);
    M2C_FIELD(arg0, s8 *, 0x2A24) = (s8) (func_02019f34() - temp_r4);
}
