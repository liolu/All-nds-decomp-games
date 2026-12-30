/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *WifiSetupOamTemplate_AllocOam(M2C_UNK, u8);              /* extern */
void *WifiSetupHeap_AllocZeroed(M2C_UNK, M2C_UNK);        /* extern */
s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov123_020d3284;
extern u8 data_ov123_020d3288;
extern void *data_ov123_020dfa78;
extern M2C_UNK WifiSetupSignalIcon_Task;

void WifiSetupSignalIcon_Create(s8 arg0) {
    s32 *temp_lr;
    s32 *temp_r4;
    void *temp_r0;

    if (data_ov123_020dfa78 != NULL) {
        return;
    }
    temp_r0                                   = WifiSetupHeap_AllocZeroed(0xC, 4);
    data_ov123_020dfa78                       = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 8)               = arg0;
    M2C_FIELD(data_ov123_020dfa78, s32 **, 0) = WifiSetupOamTemplate_AllocOam(0, *(&data_ov123_020d3288 + (arg0 * 4)));
    temp_r4                                   = M2C_FIELD(data_ov123_020dfa78, s32 **, 0);
    *temp_r4                                  = (*temp_r4 & 0xFE00FF00) | (u8) M2C_FIELD(&data_ov123_020d3284, u16 *, 2) |
               ((M2C_FIELD(&data_ov123_020d3284, u16 *, 0) & 0x1FF) << 0x10);
    temp_lr                                  = M2C_FIELD(data_ov123_020dfa78, s32 **, 0);
    M2C_FIELD(temp_lr, u16 *, 4)             = (u16) ((M2C_FIELD(temp_lr, u16 *, 4) & ~0xC00) | 0x800);
    M2C_FIELD(data_ov123_020dfa78, s32 *, 4) = WifiSetupTask_Create(0, &WifiSetupSignalIcon_Task, 0, 0x78);
}
