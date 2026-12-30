/* compiler: 1.2/sp3 */
#include "m2c.h"
void CARDi_ReadRom(s32, s32, s32, s32, void *, void *, s32);
extern u8 WifiSetup_EndArchiveAsync;
s32 WifiSetupArchive_RomReadAsync(u8 *archive, s32 dst, s32 offset, s32 len) {
    CARDi_ReadRom(-1, offset + *(s32 *) (archive + 0x28), dst, len, &WifiSetup_EndArchiveAsync, archive, 1);
    return 6;
}
