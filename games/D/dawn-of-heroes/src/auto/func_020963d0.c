/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02094380();                 /* extern */
extern void *data_020cb0c0;

s32 func_020963d0(void) {
    func_02094380(data_020cb0c0 + 4, 4);
    return M2C_FIELD(data_020cb0c0, s32 *, 4);
}
