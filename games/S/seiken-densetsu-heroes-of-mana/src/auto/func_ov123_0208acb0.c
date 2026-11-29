#include "m2c.h"

s32 func_ov123_0208acfc(u32 *);                     /* extern */
s32 func_ov123_0208b014(u32 *);                     /* extern */
M2C_UNK func_ov123_0208ce70();                      /* extern */

s32 func_ov123_0208acb0(u32 *arg0) {
    u32 temp_r0;

    func_ov123_0208ce70();
    temp_r0 = *arg0;
    switch (temp_r0) {
        case 2:
        case 3:
            return func_ov123_0208b014(arg0);
        case 0:
            return func_ov123_0208acfc(arg0);
        default:
        case 1:
            return 0;
    }
}
