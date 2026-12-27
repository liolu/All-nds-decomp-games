/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010348();                            /* extern */
s32 func_0201045c();                                /* extern */
s32 func_02010e5c();                                /* extern */
s32 func_02010e6c();                                /* extern */
M2C_UNK func_02010e7c();                            /* extern */
M2C_UNK func_ov003_022978f8();                      /* extern */
M2C_UNK func_ov003_02297e78(); /* extern */
M2C_UNK func_ov003_022980cc();                      /* extern */
s32 func_ov003_02299300();                          /* extern */
extern M2C_UNK data_0205ca90;
extern M2C_UNK func_02011078;

void func_0200f0d8(void) {
    func_ov003_022978f8();
    if (func_02010e5c() == 0) {
        return;
    }
    if (func_02010e6c() == 0) {
        func_02010348();
        func_02010e7c();
        if (func_ov003_02299300() != 0) {
            func_ov003_022980cc();
        }
        if (func_0201045c() != 0) {
            return;
        }
        func_ov003_02297e78(0, M2C_FIELD(&data_0205ca90, s32 *, 0x244), &func_02011078, 1, 0, 0, 0, 0, 0);
        return;
    }
    M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 0x10;
}
