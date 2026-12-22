/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a5d0();                      /* extern */
M2C_UNK func_0203ac10();                            /* extern */
extern M2C_UNK data_020d2248;

void *func_0204d7b8(void *arg0) {
    func_0203ac10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d2248;
    func_0203a5d0(arg0 + 0x18);
    M2C_FIELD(arg0, s8 *, 0x1C)  = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = -2;
    return arg0;
}
