/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020164e4();                           /* extern */

void *func_02016558(s32 arg0, s32 arg1, s16 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0 = func_020164e4(arg3);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC)  = arg0;
    M2C_FIELD(temp_r0, s32 *, 8)    = arg1;
    M2C_FIELD(temp_r0, s32 *, 4)    = arg3;
    M2C_FIELD(temp_r0, s16 *, 0x20) = arg2;
    return temp_r0;
}
