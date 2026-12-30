/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *ArrayNth(s32);

s32 SBServerListNth(void *slist) {
    return *ArrayNth(M2C_FIELD(slist, s32 *, 4));
}
