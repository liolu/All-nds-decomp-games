/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Lock();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupApScan_GetList(void **);
s32 WifiSetupSound_Stop();
s32 WifiSetupSound_Play(s32);
s32 WifiSetupDialog_Open(s32, s32, s32, s32, s32);
extern s8 sApScanScreenState;
extern u16 sApScanTimer;
extern s32 WifiSetupApScanScreen_WaitDialog;
extern s32 WifiSetupApScanScreen_Exit;

void WifiSetupApScanScreen_UpdateScan(void) {
    void *apList;
    s32 apCount;
    s32 i;
    void *ap;

    sApScanTimer += 1;
    if ((u32) sApScanTimer < 0x12CU) {
        return;
    }
    WifiSetupSound_Stop();
    apCount = WifiSetupApScan_GetList(&apList);
    if (apCount == 0) {
        sApScanScreenState = 2;
        WifiSetupDialog_Open(0xF, 1, 1, -1, 0);
        WifiSetupSound_Play(0x12);
        WifiSetupButtonBar_Lock();
        WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_WaitDialog);
        return;
    }
    i = 0;
    if (apCount > 0) {
        ap = apList;
    loop_6:
        if (M2C_FIELD(ap, u8 *, 0x28) == 2) {
            i += 1;
            ap += 0x2A;
            if (i < apCount) {
                goto loop_6;
            }
        }
    }
    if (i == apCount) {
        sApScanScreenState = 3;
        WifiSetupDialog_Open(0xE, 1, 1, -1, 0);
        WifiSetupSound_Play(0x12);
        WifiSetupButtonBar_Lock();
        WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_WaitDialog);
        return;
    }
    sApScanScreenState = 1;
    WifiSetupSound_Play(0xF);
    WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_Exit);
}
