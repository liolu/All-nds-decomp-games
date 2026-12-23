/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02029a58();                         /* extern */
s32 func_02029b60();                             /* extern */
s32 func_0208a3f0();                          /* extern */
s32 func_0208a554();                          /* extern */
M2C_UNK func_0208a564();                      /* extern */

void func_0208a36c(void *arg0) {
    s32 var_r0;

    func_02029a58(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x24) = func_02029b60(arg0 + 0xC);
    if (func_0208a554(arg0) != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x24) - 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r0;
    if (func_0208a3f0(arg0) == 0) {
        func_0208a564(arg0);
    }
}
