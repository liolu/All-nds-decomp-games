/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_02061308();                              /* extern */

void func_02034508(void *arg0) {
    s32 temp_r4;
    void *temp_r0;

    temp_r4                       = M2C_FIELD(arg0, s32 *, 0xE0);
    M2C_FIELD(arg0, s16 *, 0x204) = 0;
    temp_r0                       = func_02061308();
    if (temp_r0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0x204) = (s16) (M2C_FIELD(temp_r0, u8 *, 5) - M2C_FIELD(temp_r0, u8 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (temp_r4 + 4);
}
