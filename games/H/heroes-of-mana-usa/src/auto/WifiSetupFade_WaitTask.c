/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_TSKlDelete(s32, s32);

void WifiSetupFade_WaitTask(s32 task, void *fade) {
    M2C_FIELD(fade, s16 *, 4) = (s16) (M2C_FIELD(fade, s16 *, 4) + 1);
    if ((s32) M2C_FIELD(fade, s16 *, 4) < (s32) M2C_FIELD(fade, u16 *, 6)) {
        return;
    }
    M2C_FIELD(fade, s8 *, 9) = 0;
    DWCi_TSKlDelete(1, task);
}
