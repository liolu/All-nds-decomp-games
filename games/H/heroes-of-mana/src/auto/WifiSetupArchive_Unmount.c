/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 f0;
    u8 pad[0x84];
    u8 arc[0x5c];
    u16 hE4;
} S;
extern u8 data_ov123_020de6f8[];
extern S *data_ov123_020e4710;
void FS_ChangeDir(void *p);
s32 FS_UnloadArchiveTables(void *p);
void FS_UnloadArchive(void *p);
void FS_ReleaseArchiveName(void *p);
void OS_ReleaseLockID(s32 x);
void DWCi_HEAPlFree_(void *p);
void WifiSetupArchive_Unmount(void) {
    FS_ChangeDir(data_ov123_020de6f8);
    FS_UnloadArchiveTables((u8 *) data_ov123_020e4710 + 0x88);
    FS_UnloadArchive((u8 *) data_ov123_020e4710 + 0x88);
    FS_ReleaseArchiveName((u8 *) data_ov123_020e4710 + 0x88);
    OS_ReleaseLockID(data_ov123_020e4710->hE4);
    data_ov123_020e4710->hE4 = 0;
    DWCi_HEAPlFree_(data_ov123_020e4710);
    data_ov123_020e4710->f0 = 0;
    DWCi_HEAPlFree_(&data_ov123_020e4710);
}
