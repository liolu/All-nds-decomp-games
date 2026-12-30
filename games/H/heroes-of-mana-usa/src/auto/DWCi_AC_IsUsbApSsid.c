/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 memcmp(s32, s32 *, s32);
extern M2C_UNK kDwcNWCUSBAP;

s32 DWCi_AC_IsUsbApSsid(s32 ssid) {
    if (memcmp(ssid, &kDwcNWCUSBAP, 8) == 0) {
        return 1;
    }
    return 0;
}
