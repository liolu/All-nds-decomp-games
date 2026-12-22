/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bc3e8();                                /* extern */
M2C_UNK func_020e1998();                            /* extern */
M2C_UNK func_ov005_02339500();                      /* extern */
extern void *data_0217f3f8;
extern M2C_UNK data_022cd08c;

void func_020bb02c(void) {
    if (func_020bc3e8() != 0) {
        return;
    }
    if (M2C_FIELD(&data_022cd08c, s32 *, 0) != 0) {
        func_ov005_02339500();
    }
    if (M2C_FIELD(&data_022cd08c, s32 *, 4) != 0) {
        func_ov005_02339500();
    }
    func_020e1998();
    M2C_FIELD(data_0217f3f8, s8 *, 0) = 2;
    M2C_FIELD(data_0217f3f8, s8 *, 1) = 0;
}
