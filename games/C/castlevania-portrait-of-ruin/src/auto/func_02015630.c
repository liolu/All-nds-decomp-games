/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02015388();                       /* extern */

void func_02015630(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, u8 arg5) {
    void *temp_r0;

    temp_r0 = func_02015388(arg4, arg5);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 6)    = arg0;
        M2C_FIELD(temp_r0, s16 *, 0xE)  = arg1;
        M2C_FIELD(temp_r0, s16 *, 0x16) = arg2;
        M2C_FIELD(temp_r0, s16 *, 0x1E) = arg3;
    }
}
