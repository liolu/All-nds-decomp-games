/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MATHi_CRC16InitTableRev(s32, s32);          /* extern */
M2C_UNK DWCi_BACKUPlRead(s32);                   /* extern */
s32 WifiSetupHeap_AllocZeroed(s32, M2C_UNK);              /* extern */
extern s32 data_ov123_020dfb90;

void WifiSetupNet_Load(void) {
    s32 temp_r0;

    temp_r0             = WifiSetupHeap_AllocZeroed(0x6F8, 0x20);
    data_ov123_020dfb90 = temp_r0;
    MATHi_CRC16InitTableRev(temp_r0 + 0x4F8, 0xA001);
    DWCi_BACKUPlRead(data_ov123_020dfb90);
}
