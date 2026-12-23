/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208498c();                 /* extern */
s16 func_020849c8();                             /* extern */

s32 func_02070908(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = func_020849c8(1);
    func_0208498c(arg0 + 2, 2);
    func_0208498c(arg0 + 4, 2);
    func_0208498c(arg0 + 6, 2);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) func_020849c8(2);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) func_020849c8(2);
    func_0208498c(arg0 + 0x10, 4);
    return 1;
}
