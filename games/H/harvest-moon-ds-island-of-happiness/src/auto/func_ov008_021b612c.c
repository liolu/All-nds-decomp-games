#include "m2c.h"

s32 func_0202743c(); /* extern */
void *func_ov008_021b4768();                        /* extern */
s32 func_ov008_021b643c();                 /* extern */
M2C_UNK func_ov008_021b648c();             /* extern */
extern M2C_UNK data_ov008_021fd27c;
extern M2C_UNK func_ov008_021b6428;

void func_ov008_021b612c(void) {
    void *temp_r0;

    temp_r0 = func_ov008_021b4768();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x2260) != 9) {
        return;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x226B) == 1) {
        return;
    }
    if (func_ov008_021b643c(&data_ov008_021fd27c) == 0) {
        return;
    }
    if (func_0202743c(&func_ov008_021b6428, temp_r0 + 0x2144, temp_r0 + 0xF00, 0) == 2) {
        return;
    }
    func_ov008_021b648c(&data_ov008_021fd27c);
}
