/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02113a04();                        /* extern */
M2C_UNK func_02113e48();                            /* extern */

void func_021143e0(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        do {
            temp_r0                        = func_02113a04(arg0 + 0x88);
            M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r0, s32 *, 8)   = 0;
            func_02113e48();
        } while (M2C_FIELD(arg0, s32 *, 0x88) != 0);
    }
}
