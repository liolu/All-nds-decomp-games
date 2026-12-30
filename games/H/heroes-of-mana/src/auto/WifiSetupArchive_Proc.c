/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 CARD_LockRom(u16);
s32 CARD_UnlockRom(u16);
extern ArchiveWork *sArchive;

s32 WifiSetupArchive_Proc(void *file, s32 command) {
    switch (command) {                                 /* irregular */
        case 9:
            CARD_LockRom(sArchive->lockId);
            return 0;
        case 10:
            CARD_UnlockRom(sArchive->lockId);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
