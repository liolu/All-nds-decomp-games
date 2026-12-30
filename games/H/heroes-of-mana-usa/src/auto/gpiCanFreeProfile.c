/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 gpiCanFreeProfile(void *profile) {
    if ((profile != NULL) && (M2C_FIELD(profile, s32 *, 0xC) == 0) && (M2C_FIELD(profile, s32 *, 8) == 0) &&
        (M2C_FIELD(profile, s32 *, 0x18) == 0) && (M2C_FIELD(profile, s32 *, 0x10) == 0)) {
        return 1;
    }
    return 0;
}
