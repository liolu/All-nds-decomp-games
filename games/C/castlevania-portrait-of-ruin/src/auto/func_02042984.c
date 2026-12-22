/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011998();  /* extern */
s32 func_020432f0();                         /* extern */
s32 func_02043744(); /* extern */
M2C_UNK func_02043db8();                            /* extern */
M2C_UNK func_02043dcc();                            /* extern */

s32 func_02042984(M2C_UNK arg0, M2C_UNK arg1) {
    func_02043dcc();
    if (func_02011998(func_020432f0(arg0), arg1, 0x80, 1) == 0) {
        func_02043db8();
        return 1;
    }
    if (func_02043744(arg0, 3, arg1, 0x80) == 0) {
        func_02043db8();
        return 4;
    }
    func_02043db8();
    return 0;
}
