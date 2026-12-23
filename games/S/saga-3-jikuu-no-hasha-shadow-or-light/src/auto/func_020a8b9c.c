/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020a8ce0();                            /* extern */
extern M2C_UNK data_021271ac;

void *func_020a8b9c(void *arg0) {
    func_020a8ce0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021271ac;
    M2C_FIELD(arg0, s32 *, 0x100)  = 0;
    return arg0;
}
