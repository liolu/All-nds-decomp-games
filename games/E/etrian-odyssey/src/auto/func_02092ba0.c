#include "m2c.h"

M2C_UNK func_02047b78(M2C_UNK);                     /* extern */
M2C_UNK func_02047bb8();                            /* extern */
s32 func_02047bf0();                                /* extern */
M2C_UNK func_0209d898(s32, void *);                 /* extern */
void *func_0209d8d4();                              /* extern */

void func_02092ba0(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0209d8d4();
    if (temp_r0 != NULL) {
        func_0209d898(arg0 + 0x29C8, temp_r0);
        if ((s32) M2C_FIELD(temp_r0, s32 *, 4) <= 0xA) {
            func_02047b78(1);
            return;
        }
        func_02047b78(0);
        return;
    }
    if (func_02047bf0() == 0) {
        return;
    }
    func_02047bb8();
}
