/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208a684();               /* extern */

s32 func_0208be48(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0208a684(arg1, M2C_FIELD(arg0, s32 *, 0x28) + arg2, arg3);
    return 0;
}
