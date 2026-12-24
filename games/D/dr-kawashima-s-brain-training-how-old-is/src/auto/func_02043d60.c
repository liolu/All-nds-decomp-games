/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02043dac();                                /* extern */
s32 func_020516c0();                /* extern */
extern s32 data_020dd958;

void func_02043d60(void) {
    s32 var_r0;

    if (data_020dd958 != 0) {
        return;
    }
    var_r0 = func_020516c0(0x254, -4);
    if (var_r0 != 0) {
        var_r0 = func_02043dac();
    }
    data_020dd958 = var_r0;
}
