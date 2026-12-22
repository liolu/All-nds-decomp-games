/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a79f4();                                /* extern */
extern void *data_021cc7ec;

s32 func_020a74c0(void) {
    if (func_020a79f4() != 0) {
        return 0;
    }
    return M2C_FIELD(data_021cc7ec, s32 *, 4);
}
