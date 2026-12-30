/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2SendAppUnreliable();
s32 gti2SendAppReliable();

void gti2Send(void *connection, void *message, void *length, s32 reliable) {
    if (reliable != 0) {
        gti2SendAppReliable();
        return;
    }
    gti2SendAppUnreliable();
}
