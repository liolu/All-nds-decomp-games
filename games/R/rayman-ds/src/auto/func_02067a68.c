/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_02067b54();                       /* extern */

void func_02067a68(void **arg0) {
    void *temp_r0;

    temp_r0                         = func_02067b54(0x18);
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 4)    = 0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    *arg0                           = temp_r0;
}
