#include "m2c.h"

s32 func_020b6774(); /* extern */
void *func_0211293c();                              /* extern */
s32 func_02114610();                       /* extern */
M2C_UNK func_02114660();                   /* extern */
extern M2C_UNK data_02280a1c;
extern M2C_UNK func_021145fc;

void func_02114300(void) {
    void *temp_r0;

    temp_r0 = func_0211293c();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x2260) != 9) {
        return;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x226B) == 1) {
        return;
    }
    if (func_02114610(&data_02280a1c) == 0) {
        return;
    }
    if (func_020b6774(&func_021145fc, temp_r0 + 0x2144, temp_r0 + 0xF00, 0) == 2) {
        return;
    }
    func_02114660(&data_02280a1c);
}
