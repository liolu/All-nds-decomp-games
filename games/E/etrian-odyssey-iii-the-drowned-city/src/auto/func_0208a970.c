/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076de4();                         /* extern */
M2C_UNK func_02076f74();                         /* extern */
s32 func_0208a8a4();                                /* extern */
s32 func_0208a8f0();                                /* extern */
s32 func_0208a930();                                /* extern */

s32 func_0208a970(void) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_02076de4(0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            var_r0 = func_0208a8a4();
        block_7:
            var_r4 = var_r0;
            break;
        case 1:
            var_r0 = func_0208a8f0();
            goto block_7;
        case 2:
            var_r0 = func_0208a930();
            goto block_7;
    }
    func_02076f74(var_r4);
    return 1;
}
