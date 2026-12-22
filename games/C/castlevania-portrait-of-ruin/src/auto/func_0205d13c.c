/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0205d550();                              /* extern */
M2C_UNK func_02092b24();                 /* extern */

s32 func_0205d13c(s32 arg0, s16 arg1) {
    void *temp_r0;

    temp_r0 = func_0205d550();
    if (temp_r0 == NULL) {
        return 0;
    }
    if ((((u32) M2C_FIELD(temp_r0, u32 *, 0x34) >> 0x14) & 0xF) != 1) {
        return 0;
    }
    M2C_FIELD(temp_r0, s16 *, 0x1A) = arg1;
    if (!(M2C_FIELD(temp_r0, u16 *, 0x68) & 0x6000)) {
        func_02092b24(temp_r0 + 4, arg1);
    }
    return 1;
}
