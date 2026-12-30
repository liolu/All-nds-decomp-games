/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 nextlongrand(s32);                       /* extern */
extern s32 data_ov123_020d9bc8;

void longrand(void) {
    data_ov123_020d9bc8 = nextlongrand(data_ov123_020d9bc8);
}
