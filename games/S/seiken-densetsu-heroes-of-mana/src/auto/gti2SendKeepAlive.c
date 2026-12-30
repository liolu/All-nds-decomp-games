/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2EndReliableMessage(M2C_UNK);                   /* extern */
s32 gti2BeginReliableMessage(M2C_UNK, M2C_UNK, M2C_UNK, s32 *); /* extern */

s32 gti2SendKeepAlive(M2C_UNK arg0) {
    s32 sp0;

    if (gti2BeginReliableMessage(arg0, 7, 7, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    if (gti2EndReliableMessage(arg0) != 0) {
        return 1;
    }
    return 0;
}
