/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b81fc();                            /* extern */
s32 func_020b86a0();                                /* extern */
extern void *data_0217f3f8;
extern M2C_UNK *data_022cc724;
extern M2C_UNK *data_022cc72c;
extern M2C_UNK func_020b8114;
extern M2C_UNK func_020b8158;

s32 func_020b80b0(void) {
    s32 temp_r0;

    data_022cc724 = &func_020b8158;
    data_022cc72c = &func_020b8114;
    func_020b81fc();
    temp_r0 = M2C_FIELD(data_0217f3f8, u8 *, 8) & 8;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_020b86a0();
}
