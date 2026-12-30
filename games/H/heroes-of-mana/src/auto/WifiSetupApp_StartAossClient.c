/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 a;
    u8 p;
    u16 b;
    u8 d[0x100];
} L;
typedef struct {
    s16 mode;
    L body;
    s16 f106;
    s16 f108;
    s16 f10a;
    s16 f10c;
    s16 f10e;
    u8 mac[6];
} G;
extern u8 data_ov123_020d7df0;
extern u8 sAossSucceeded;
extern G *sAossClient;
void MI_CpuCopy8(void *, void *, s32);
void MIi_CpuClear16(s32, void *, s32);
void OS_GetMacAddress(void *);
void OS_Terminate(void);
s32 WLLA_Init(void *, void *);
void *WifiSetupHeap_Alloc(s32, s32);
void WifiSetupApp_AossClientFree(void);
void WifiSetupApp_AossClientAlloc(void);
void WifiSetupApp_StartAossClient(void) {
    L l;
    sAossClient    = WifiSetupHeap_Alloc(0x26c, 4);
    sAossSucceeded = 0;
    MIi_CpuClear16(0, &l, 0x104);
    l.a = 0x50;
    l.b = 0xc;
    MI_CpuCopy8(&data_ov123_020d7df0, l.d, 0xc);
    sAossClient->mode = 3;
    sAossClient->body = l;
    sAossClient->f106 = 1;
    sAossClient->f108 = -1;
    sAossClient->f10a = 1;
    sAossClient->f10c = -1;
    sAossClient->f10e = -1;
    OS_GetMacAddress(sAossClient->mac);
    if (WLLA_Init(WifiSetupApp_AossClientAlloc, WifiSetupApp_AossClientFree) != 0) {
        OS_Terminate();
    }
}
