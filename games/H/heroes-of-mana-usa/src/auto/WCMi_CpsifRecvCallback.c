/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK wcmCpsifWork;

void WCMi_CpsifRecvCallback(void *frame) {
    if (M2C_FIELD(&wcmCpsifWork, s32(**)(void *, void *, void *, u16), 0x28) == NULL) {
        return;
    }
    M2C_FIELD(&wcmCpsifWork, s32(**)(void *, void *, void *, u16), 0x28)(frame + 0x1E, frame + 0x18, frame + 0x2C,
                                                                         M2C_FIELD(frame, u16 *, 6));
}
