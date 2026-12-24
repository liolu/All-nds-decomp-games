/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02031bb4();                                /* extern */
s32 func_020516e4();                             /* extern */
extern s32 data_020dda3c;

void func_0204def4(void) {
    s32 var_r0;

    if (data_020dda3c != 0) {
        return;
    }
    var_r0 = func_020516e4(0x488);
    if (var_r0 != 0) {
        var_r0 = func_02031bb4();
    }
    data_020dda3c = var_r0;
}
