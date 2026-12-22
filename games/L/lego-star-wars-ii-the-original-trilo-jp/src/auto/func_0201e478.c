/* compiler: 2.0/base */
#include "m2c.h"

void *func_020169d0();              /* extern */
M2C_UNK func_020251d8();                            /* extern */

void func_0201e478(M2C_UNK arg0, s8 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_020169d0(arg0, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0x21A) = arg1;
        func_020251d8();
    }
    temp_r0_2 = func_020169d0(arg0, 1);
    if (temp_r0_2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0_2, s8 *, 0x21A) = arg1;
    func_020251d8();
}
