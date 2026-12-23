/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021144c4();                 /* extern */
extern void *data_02169360;

s32 func_021162e8(void) {
    func_021144c4(data_02169360 + 4, 4);
    return M2C_FIELD(data_02169360, s32 *, 4);
}
