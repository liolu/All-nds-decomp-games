/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Create(s32);
s32 WifiSetupApp_GetTransition(s32, s32 *);

void WifiSetupButtonBar_Show(s32 type) {
    s32 transition;

    WifiSetupApp_GetTransition(0, &transition);
    if (transition != 1) {
        return;
    }
    WifiSetupButtonBar_Create(type);
}
