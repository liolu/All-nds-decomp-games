/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov123_0206f204(s32);                       /* extern */
s32 func_ov123_0206f234();                          /* extern */

s32 func_ov123_0206ece4(s32 arg0) {
    if ((arg0 >= 0) && (func_ov123_0206f234() != 0) && (func_ov123_0206f204(arg0) == 0)) {
        return 1;
    }
    return 0;
}
