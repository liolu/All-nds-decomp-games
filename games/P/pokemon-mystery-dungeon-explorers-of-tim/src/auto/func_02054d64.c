#include "m2c.h"

void *func_02001138();                  /* extern */
M2C_UNK func_02003124();                 /* extern */
M2C_UNK func_02054de4();                      /* extern */

void func_02054d64(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    void *temp_r0;

    func_02003124(arg0, 0x18);
    temp_r4                     = arg2 * 0x18;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    temp_r0                     = func_02001138(temp_r4, 0);
    M2C_FIELD(arg0, void **, 8) = temp_r0;
    func_02003124(temp_r0, temp_r4);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_02054de4(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0x1F;
}
