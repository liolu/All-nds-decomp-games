/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003a5c();                         /* extern */
M2C_UNK func_02007628();                            /* extern */
extern s32 data_0206fda4;
extern M2C_UNK data_02079d64;

void func_020030a8(void) {
    if (data_0206fda4 != -1) {
        func_02007628();
    }
    func_02003a5c(M2C_FIELD(&data_02079d64, s32 *, 0x14));
    M2C_FIELD(&data_02079d64, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02079d64, s32 *, 0x10) = 0;
    M2C_FIELD(&data_02079d64, s32 *, 0xC)  = 0;
}
