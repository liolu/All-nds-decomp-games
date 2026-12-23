/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6ac();                 /* extern */
extern void *data_020c4500;

s32 func_020418d0(void) {
    func_0203f6ac(data_020c4500 + 4, 4);
    return M2C_FIELD(data_020c4500, s32 *, 4);
}
