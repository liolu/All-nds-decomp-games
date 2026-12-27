/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02022bc0();                            /* extern */
extern M2C_UNK data_0205fdb4;

void func_02022b94(void) {
    M2C_FIELD(&data_0205fdb4, s32 *, 0x18) = 0;
    M2C_FIELD(&data_0205fdb4, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_0205fdb4, s8 *, 0x24)  = 1;
    M2C_FIELD(&data_0205fdb4, s32 *, 0x14) = 0;
    func_02022bc0();
}
