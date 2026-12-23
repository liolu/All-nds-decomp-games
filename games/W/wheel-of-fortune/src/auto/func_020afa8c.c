/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020adc30();                 /* extern */
extern void *data_020f4ea0;

s32 func_020afa8c(void) {
    func_020adc30(data_020f4ea0 + 4, 4);
    return M2C_FIELD(data_020f4ea0, s32 *, 4);
}
