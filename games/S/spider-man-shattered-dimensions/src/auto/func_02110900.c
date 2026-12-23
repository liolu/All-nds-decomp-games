/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210eaf0();                 /* extern */
extern void *data_02166f60;

s32 func_02110900(void) {
    func_0210eaf0(data_02166f60 + 4, 4);
    return M2C_FIELD(data_02166f60, s32 *, 4);
}
