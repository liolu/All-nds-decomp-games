/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *WCMi_GetSystemWork();

s32 WcmGetOldestApList(void) {
    void *work;
    void *list;

    work = WCMi_GetSystemWork();
    list = M2C_FIELD(work, void **, 0x2270);
    if ((list != NULL) && ((u32) M2C_FIELD(work, u32 *, 0x2274) > 0xCU)) {
        return M2C_FIELD(list, s32 *, 4);
    }
    return 0;
}
