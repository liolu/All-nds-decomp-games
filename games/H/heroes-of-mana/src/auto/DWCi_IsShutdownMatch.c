/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_GetMatchWork();                          /* extern */

s32 DWCi_IsShutdownMatch(void) {
    if (DWCi_GetMatchWork() == 0) {
        return 1;
    }
    return 0;
}
