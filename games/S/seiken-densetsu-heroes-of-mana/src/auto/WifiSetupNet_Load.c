/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MATHi_CRC16InitTableRev(s32, s32);
s32 DWCi_BACKUPlRead(s32);
s32 WifiSetupHeap_AllocZeroed(s32, s32);
extern s32 sNetData;

void WifiSetupNet_Load(void) {
    s32 work;

    work     = WifiSetupHeap_AllocZeroed(0x6F8, 0x20);
    sNetData = work;
    MATHi_CRC16InitTableRev(work + 0x4F8, 0xA001);
    DWCi_BACKUPlRead(sNetData);
}
