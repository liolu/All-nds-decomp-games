/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupTask_InsertByPriority(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

void WifiSetupTask_Create(s32 a0, s32 a1, s32 a2, s32 a3) {
    WifiSetupTask_InsertByPriority(a0, a1, a2, a3, 0);
}
