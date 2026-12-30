#include "m2c.h"

s32 gpiFixBuddyIndices(void *connection, void *profile, s32 buddyIndex) {
    s32 *buddyStatus;
    s32 index;

    buddyStatus = M2C_FIELD(profile, s32 **, 8);
    if (buddyStatus != NULL) {
        index = *buddyStatus;
        if (index > buddyIndex) {
            *buddyStatus = index - 1;
        }
    }
    return 1;
}
