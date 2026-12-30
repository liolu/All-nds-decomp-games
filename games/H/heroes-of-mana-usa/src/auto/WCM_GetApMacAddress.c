/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
void *WCMi_GetSystemWork();

void *WCM_GetApMacAddress(void) {
    s32 hunt_t;
    void *work;
    void *macAddress;

    macAddress = NULL;
    work       = WCMi_GetSystemWork();
    hunt_t     = OS_DisableInterrupts();
    if ((work != NULL) && (M2C_FIELD(work, s32 *, 0x2260) == 9) && (M2C_FIELD(work, u8 *, 0x226B) == 0)) {
        macAddress = work + 0x2144;
    }
    OS_RestoreInterrupts(hunt_t);
    return macAddress;
}
