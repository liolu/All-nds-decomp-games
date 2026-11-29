#include "m2c.h"

s32 func_ov123_020c863c();                          /* extern */
M2C_UNK func_ov123_020c8648();                      /* extern */
s32 func_ov123_020c8654();                          /* extern */

s32 func_ov123_020cd298(void *arg0) {
    s32 temp_r0;

    func_ov123_020c8648();
    if (func_ov123_020c863c() != 0) {
        temp_r0 = func_ov123_020c8654();
        switch (temp_r0) {                          /* irregular */
            case 4:
                M2C_FIELD(arg0, s8 *, 0x10) = 1;
                return 1;
            case 7:
                return 3;
            case 8:
                return 3;
            default:
                return 3;
        }
    } else {
        return 0;
    }
}
