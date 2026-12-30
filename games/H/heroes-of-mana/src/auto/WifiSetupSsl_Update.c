#include "m2c.h"
extern void OS_GetLowEntropyData(u8 *buf);
extern void CPS_SslAddRandomSeed(u8 *buf, s32 n);
extern s32 WifiSetupSsl_CloseSocket(s32 flags);
extern s32 WifiSetupSsl_WakeThread(u8 *p);
extern u8 *data_ov123_020e47a0;
void WifiSetupSsl_Update(void) {
    u8 buf[0x20];
    u8 *p;
    u32 fl;
    s32 r;
    OS_GetLowEntropyData(buf);
    CPS_SslAddRandomSeed(buf, 0x20);
    p = data_ov123_020e47a0;
    if (p == 0) {
        return;
    }
    fl = *(u32 *) p;
    if (fl & 0x200) {
        WifiSetupSsl_CloseSocket(fl);
        return;
    }
    if (fl & 0x100) {
        r = WifiSetupSsl_WakeThread(p + 0x920);
        if (r == 0) {
            r = WifiSetupSsl_WakeThread(data_ov123_020e47a0 + 0x860);
        }
        if (r != 0) {
            return;
        }
        WifiSetupSsl_CloseSocket(r);
        return;
    }
    if (!(fl & 0x20)) {
        return;
    }
    WifiSetupSsl_WakeThread(p + 0x920);
}
