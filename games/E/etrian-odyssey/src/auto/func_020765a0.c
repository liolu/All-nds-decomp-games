#include "m2c.h"

void *func_02039424();                              /* extern */
M2C_UNK func_02074df0(s32, s8, s8);                 /* extern */

void func_020765a0(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_02039424();
    func_02074df0(arg0 + 0xC, M2C_FIELD(temp_r0, s8 *, 0x654), M2C_FIELD(temp_r0, s8 *, 0x655));
}
