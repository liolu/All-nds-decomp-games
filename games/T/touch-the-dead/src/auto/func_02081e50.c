/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02080db8();                         /* extern */
s32 func_0208f1f4();                                /* extern */

s32 func_02081e50(void) {
    s32 var_r0;

    var_r0 = func_0208f1f4();
    if (var_r0 == 0x8000) {
        func_02080d70(1);
        func_02080db8(3);
        return 0;
    }
    if (var_r0 == 0) {
        func_02080d70(2);
        func_02080db8(0x17);
        var_r0 = 0;
    }
    return var_r0;
}
