/* compiler: 1.2/sp3 */
#include "m2c.h"

s64 func_0200fdf8();                                /* extern */
extern void *data_ov123_020dcdb4;

void func_ov123_02098aec(void) {
    if (data_ov123_020dcdb4 == NULL) {
        return;
    }
    M2C_FIELD(data_ov123_020dcdb4, s32 *, 8)   = 0;
    M2C_FIELD(data_ov123_020dcdb4, s64 *, 0xC) = func_0200fdf8();
}