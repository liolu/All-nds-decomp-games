/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020b8a0c();              /* extern */
extern M2C_UNK data_02148b20;

s32 func_02068b9c(s32 arg0, void **arg1) {
    func_020b8a0c(&data_02148b20, (u16) *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    return 0;
}
