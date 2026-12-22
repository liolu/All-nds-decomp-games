/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0205d550();                              /* extern */
M2C_UNK func_02092b4c();            /* extern */
M2C_UNK func_02092b74();            /* extern */

s32 func_0205d0ac(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0205d550();
    if (temp_r0 == NULL) {
        return 0;
    }
    if ((((u32) M2C_FIELD(temp_r0, u32 *, 0x34) >> 0x14) & 0xF) == 4) {
        return 0;
    }
    if (arg1 >= 0) {
        M2C_FIELD(temp_r0, s8 *, 0x29) = (s8) arg1;
        if (!(M2C_FIELD(temp_r0, u16 *, 0x68) & 0x6000)) {
            func_02092b74(temp_r0 + 4, 0xFFFF, arg1);
        }
    }
    if (arg2 >= 0) {
        M2C_FIELD(temp_r0, s8 *, 0x2A) = (s8) arg2;
        if (!(M2C_FIELD(temp_r0, u16 *, 0x68) & 0x6000)) {
            func_02092b4c(temp_r0 + 4, 0xFFFF, arg2);
        }
    }
    return 1;
}
