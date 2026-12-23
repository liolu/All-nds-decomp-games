/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ce578();                 /* extern */
extern void *data_02117720;

s32 func_020d00bc(void) {
    func_020ce578(data_02117720 + 4, 4);
    return M2C_FIELD(data_02117720, s32 *, 4);
}
