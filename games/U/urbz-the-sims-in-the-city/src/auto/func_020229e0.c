/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02031c70();                       /* extern */

void func_020229e0(void *arg0) {
    void *temp_r0;

    temp_r0                          = func_02031c70(1);
    M2C_FIELD(temp_r0, u16 *, 0x108) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(temp_r0, u8 *, 0x128)  = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(temp_r0, u8 *, 0x129)  = (u8) M2C_FIELD(arg0, u8 *, 7);
}
