/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableMapSafe(s32, s32 *, s32);
extern s32 sGt2CloseAllHard;
extern s32 gti2CloseAllConnectionsHardMap;

void gt2CloseAllConnectionsHard(void *socket) {
    if (sGt2CloseAllHard == 1) {
        return;
    }
    sGt2CloseAllHard = 1;
    TableMapSafe(M2C_FIELD(socket, s32 *, 0xC), &gti2CloseAllConnectionsHardMap, 0);
    sGt2CloseAllHard = 0;
}
