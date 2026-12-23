/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02056350();                            /* extern */
extern M2C_UNK data_02115614;

void *func_02054078(void *arg0) {
    func_02056350();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115614;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0x20;
    return arg0;
}
