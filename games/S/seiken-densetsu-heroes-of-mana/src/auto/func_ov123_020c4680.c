/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 f0;
    u8 pad[0x84];
    u8 arc[0x5c];
    u16 hE4;
} S;
extern u8 data_ov123_020d9f58[];
extern S *data_ov123_020dfbd0;
void func_020141f4(void *p);
s32 FS_UnloadArchiveTables(void *p);
void func_02013958(void *p);
void FS_ReleaseArchiveName(void *p);
void func_0200cf50(s32 x);
void func_ov123_020c6070(void *p);
void func_ov123_020c4680(void) {
    func_020141f4(data_ov123_020d9f58);
    FS_UnloadArchiveTables((u8 *) data_ov123_020dfbd0 + 0x88);
    func_02013958((u8 *) data_ov123_020dfbd0 + 0x88);
    FS_ReleaseArchiveName((u8 *) data_ov123_020dfbd0 + 0x88);
    func_0200cf50(data_ov123_020dfbd0->hE4);
    data_ov123_020dfbd0->hE4 = 0;
    func_ov123_020c6070(data_ov123_020dfbd0);
    data_ov123_020dfbd0->f0 = 0;
    func_ov123_020c6070(&data_ov123_020dfbd0);
}
