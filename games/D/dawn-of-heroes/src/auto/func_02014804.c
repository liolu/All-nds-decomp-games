/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208f170();                      /* extern */
M2C_UNK func_02095ce4();          /* extern */

void func_02014804(void *arg0) {
    s32 var_r0;

    func_02095ce4(0x30, 0, 1, 0);
    if (0x10 & M2C_FIELD(arg0, s32 *, 0xC)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0208f170(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
}
