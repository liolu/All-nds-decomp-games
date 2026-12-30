#include "m2c.h"

s32 gpiCheckForBuddy(void *connection, void *profile, void *data) {
    s32 *buddyStatus;

    buddyStatus = M2C_FIELD(profile, s32 **, 8);
    if ((buddyStatus != NULL) && (M2C_FIELD(data, s32 *, 0) == *buddyStatus)) {
        M2C_FIELD(data, void **, 4) = profile;
        return 0;
    }
    return 1;
}
