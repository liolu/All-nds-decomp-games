/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201aae4();                 /* extern */
extern void *data_02063580;

s32 func_02013074(void) {
    func_0201aae4(data_02063580 + 4, 4);
    return M2C_FIELD(data_02063580, s32 *, 4);
}
