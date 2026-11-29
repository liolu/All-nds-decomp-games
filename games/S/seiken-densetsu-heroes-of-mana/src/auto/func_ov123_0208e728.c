/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_0208d144();                          /* extern */
s32 func_ov123_0208d1fc(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_0208e590(s32);                   /* extern */
M2C_UNK func_ov123_0208e6c0(s32);                   /* extern */
M2C_UNK func_ov123_0208e6dc();                      /* extern */
M2C_UNK func_ov123_0208e6e4();                      /* extern */

void func_ov123_0208e728(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_ov123_0208d1fc(1);
    temp_r0 = func_ov123_0208d144();
    if (temp_r0 < 4) {
        func_ov123_0208e6e4();
        return;
    }
    if (temp_r0 < 5) {
        func_ov123_0208e6dc();
        return;
    }
    if (temp_r0 == 5) {
        func_ov123_0208e6c0(temp_r4);
        return;
    }
    func_ov123_0208e590(temp_r4);
}
