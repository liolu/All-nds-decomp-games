/* compiler: 1.2/sp3 */
#include "m2c.h"
void CARDi_ReadRom(s32, s32, s32, s32, void *, void *, s32);
extern u8 WifiSetup_EndArchiveAsync;
s32 WifiSetupArchive_RomReadAsync(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    CARDi_ReadRom(-1, arg2 + *(s32 *) (arg0 + 0x28), arg1, arg3, &WifiSetup_EndArchiveAsync, arg0, 1);
    return 6;
}
