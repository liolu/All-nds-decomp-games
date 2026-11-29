/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02076564();                          /* extern */
M2C_UNK func_ov123_020765d4(s32);                   /* extern */
extern s32 data_ov123_020dcb2c;

void func_ov123_0208a93c(void) {
    if (data_ov123_020dcb2c == 0) {
        return;
    }
    if (func_ov123_02076564() != 0) {
        return;
    }
    func_ov123_020765d4(data_ov123_020dcb2c);
    data_ov123_020dcb2c = 0;
}
