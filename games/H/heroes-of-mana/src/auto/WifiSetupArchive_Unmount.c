/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern u8 data_ov123_020de6f8[];
extern ArchiveWork *sArchive;
void FS_ChangeDir(void *p);
s32 FS_UnloadArchiveTables(void *p);
void FS_UnloadArchive(void *p);
void FS_ReleaseArchiveName(void *p);
void OS_ReleaseLockID(s32 x);
void DWCi_HEAPlFree_(void *p);
void WifiSetupArchive_Unmount(void) {
    FS_ChangeDir(data_ov123_020de6f8);
    FS_UnloadArchiveTables((u8 *) sArchive + 0x88);
    FS_UnloadArchive((u8 *) sArchive + 0x88);
    FS_ReleaseArchiveName((u8 *) sArchive + 0x88);
    OS_ReleaseLockID(sArchive->lockId);
    sArchive->lockId = 0;
    DWCi_HEAPlFree_(sArchive);
    sArchive->unk_0 = 0;
    DWCi_HEAPlFree_(&sArchive);
}
