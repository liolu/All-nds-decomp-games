/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *func_ov123_02076020(s32);                      /* extern */

s32 func_ov123_0208cecc(void *arg0) {
    return *func_ov123_02076020(M2C_FIELD(arg0, s32 *, 4));
}
