/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020c60c0(s32, M2C_UNK);              /* extern */
extern s32 data_ov123_020dfb8c;

void func_ov123_020be68c(void) {
    if (data_ov123_020dfb8c != 0) {
        return;
    }
    data_ov123_020dfb8c = func_ov123_020c60c0(0x1E60, 0x20);
}
