/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_GetHostID();                          /* extern */

typedef struct S123 {
    s32 a;
    s32 b;
} S123;

extern S123 data_ov123_020df238;

s32 SOCL_SetResolver(s32 arg0, s32 arg1) {
    if (SOCL_GetHostID() == 0) {
        return -0x27;
    }
    data_ov123_020df238.a = arg0;
    data_ov123_020df238.b = arg1;
    return 0;
}
