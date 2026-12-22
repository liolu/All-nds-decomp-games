/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020124d4();              /* extern */
void *func_0204d008();                              /* extern */

void *func_0204cb14(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r0;
    void *temp_r4;

    temp_r4                         = func_0204d008();
    temp_r0                         = func_020124d4(arg0, arg1);
    M2C_FIELD(temp_r4, u8 *, 0x11F) = (u8) M2C_FIELD(temp_r0, u8 *, 0xD);
    M2C_FIELD(temp_r4, u8 *, 0x120) = (u8) M2C_FIELD(temp_r0, u8 *, 0xE);
    return temp_r4;
}
