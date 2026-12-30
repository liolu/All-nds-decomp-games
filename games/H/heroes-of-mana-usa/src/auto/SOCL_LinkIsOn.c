/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 WCM_GetApMacAddress();

s32 SOCL_LinkIsOn(void) {
    if (WCM_GetApMacAddress() != 0) {
        return 1;
    }
    return 0;
}
