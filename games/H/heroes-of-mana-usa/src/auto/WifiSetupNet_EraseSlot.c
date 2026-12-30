/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 *sNetData;
void MI_CpuFill8(void *, s32, s32);
void WifiSetupNet_SaveSlot(s32);
void WifiSetupNet_EraseSlot(s32 a) {
    u8 *p = sNetData + (a << 8);
    MI_CpuFill8(p, 0, 0xEF);
    p[0xE7] = 0xFF;
    WifiSetupNet_SaveSlot(a);
}
