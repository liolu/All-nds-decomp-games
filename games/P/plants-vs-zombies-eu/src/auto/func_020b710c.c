/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020377fc();                         /* extern */
extern M2C_UNK data_020eadac;

void *func_020b710c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eadac;
    func_020377fc(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    return arg0;
}
