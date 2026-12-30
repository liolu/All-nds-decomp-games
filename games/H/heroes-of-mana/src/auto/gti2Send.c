/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gti2SendAppUnreliable();                      /* extern */
M2C_UNK gti2SendAppReliable();                      /* extern */

void gti2Send(void *arg0, void *arg1, void *arg2, s32 arg3) {
    if (arg3 != 0) {
        gti2SendAppReliable();
        return;
    }
    gti2SendAppUnreliable();
}
