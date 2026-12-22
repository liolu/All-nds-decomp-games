/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029628();              /* extern */
extern M2C_UNK data_02059f68;

s32 func_02005330(void) {
    func_02029628(&data_02059f68, (u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF));
    if ((M2C_FIELD(&data_02059f68, u16 *, 0) == 0x30C) && (M2C_FIELD(&data_02059f68, u16 *, 2) & 0x30C)) {
        return 1;
    }
    return 0;
}
