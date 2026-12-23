/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02023d88();                            /* extern */

void func_02024340(void *arg0, void *arg1, s32 arg2) {
    func_02023d88();
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
