#include "m2c.h"

M2C_UNK func_0200771c(s32, s32, M2C_UNK);           /* extern */
s32 func_02017400(M2C_UNK);                         /* extern */
void *func_020193ec();                              /* extern */
M2C_UNK func_02019414(s32);                         /* extern */
M2C_UNK func_0204bc4c();                            /* extern */
M2C_UNK func_0204beb4(M2C_UNK);                     /* extern */
M2C_UNK func_0204bed4(M2C_UNK);                     /* extern */

void func_0204a6f0(void) {
    void *temp_r4;

    func_02019414(0x1A7);
    func_02019414(0x1A8);
    temp_r4 = func_020193ec();
    func_0200771c(func_02017400(3), M2C_FIELD(temp_r4, s32 *, 0x27BC), 0x20);
    func_0200771c(func_02017400(3), M2C_FIELD(temp_r4, s32 *, 0x27D4), 0x20);
    func_0204bc4c();
    func_0204beb4(0);
    func_0204bed4(0);
}
