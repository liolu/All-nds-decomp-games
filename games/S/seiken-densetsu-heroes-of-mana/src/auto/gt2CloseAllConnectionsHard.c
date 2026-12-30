/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableMapSafe(s32, s32 *, s32);
extern M2C_UNK gti2CloseAllConnectionsHardMap;

void gt2CloseAllConnectionsHard(void *socket) {
    TableMapSafe(M2C_FIELD(socket, s32 *, 0xC), &gti2CloseAllConnectionsHardMap, 0);
}