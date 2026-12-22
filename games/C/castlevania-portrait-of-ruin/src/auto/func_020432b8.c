/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02043cd8();                                /* extern */
s32 func_02043d50();                                /* extern */
M2C_UNK func_02043db8();                            /* extern */
M2C_UNK func_02043dcc();                            /* extern */

s32 func_020432b8(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_02043dcc();
    temp_r0 = func_02043d50();
    if (temp_r0 != 5) {
        func_02043db8();
        return temp_r0;
    }
    temp_r4 = func_02043cd8();
    func_02043db8();
    return temp_r4;
}
