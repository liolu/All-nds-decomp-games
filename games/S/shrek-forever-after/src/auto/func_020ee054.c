/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ebe64();                 /* extern */
extern void *data_0214f540;

s32 func_020ee054(void) {
    func_020ebe64(data_0214f540 + 4, 4);
    return M2C_FIELD(data_0214f540, s32 *, 4);
}
