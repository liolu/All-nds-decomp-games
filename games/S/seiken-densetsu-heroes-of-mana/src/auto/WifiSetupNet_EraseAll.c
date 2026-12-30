/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *data_ov123_020dfb90;
void MIi_CpuClear16(s32, void *, s32);
void MI_CpuCopy8(void *, void *, s32);
void DWCi_AUTH_GetNewWiFiInfo(void *);
u8 *DWCi_BACKUPlConvWifiInfo(void *);
void WifiSetupNet_SaveSlot(s32);

void WifiSetupNet_EraseAll(void) {
    u8 buf[0x18];
    s32 i;
    u8 *src;
    s32 off;
    s32 j;

    MIi_CpuClear16(0, data_ov123_020dfb90, 0x400);
    i = 0;
    do {
        data_ov123_020dfb90[(i << 8) + 0xE7] = 0xFF;
        i += 1;
    } while (i < 3);
    DWCi_AUTH_GetNewWiFiInfo(buf);
    src = DWCi_BACKUPlConvWifiInfo(buf);
    j   = 0;
    off = 0;
    do {
        MI_CpuCopy8(src, data_ov123_020dfb90 + off + 0xF0, 14);
        j += 1;
        off += 0x100;
    } while (j < 2);
    i = 0;
    do {
        WifiSetupNet_SaveSlot(i);
        i += 1;
    } while (i < 4);
}
