#include "m2c.h"

void *func_02076354();                              /* extern */

void func_02076be0(s8 *arg0, s8 *arg1) {
    void *temp_r0;

    temp_r0 = func_02076354();
    *arg0   = M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), s8 *, 0x656);
    *arg1   = M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), s8 *, 0x657);
}
