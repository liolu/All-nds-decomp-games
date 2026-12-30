#ifndef OV123_NETWORK_H
#define OV123_NETWORK_H

#include "m2c.h"

typedef struct {
    u8 len;
    u8 family;
    u16 port;
    u32 addr;
} SockAddr;

typedef struct {
    u32 w[0x95];
} Blk254;

extern s32 data_ov123_020de50c;
extern s32 data_ov123_020de528;
extern u32 data_ov123_020d8df0;
extern u8 data_ov123_020de59c[];
extern u8 data_ov123_020df224[];
extern u8 data_ov123_020de540[];
extern s32 data_ov123_020de504;
extern u8 data_ov123_020dea24[];
extern u8 data_ov123_020de5c4[];
extern u8 data_ov123_020de5cc[];
extern s32 data_ov123_020de524;
extern Blk254 data_ov123_020de7d0;
extern s8 data_ov123_020de8d0[];
extern u8 data_ov123_020de4f0;
extern s32 data_ov123_020de500;

void OS_Sleep(u32 arg0);
s32 WifiSetup_FindSetupAccessPoint(void);
s32 WifiSetupLink_ConnectSelectedAp(void);
void WifiSetup_NotifyState(void);
u32 WifiSetup_GetTimeMs(void);
s32 SOC_Socket(s32 a, s32 b, s32 c);
s32 SOC_Bind(s32 s, SockAddr *sa);
void SOC_Close(s32 s);
s32 SOC_RecvFrom(s32 s, void *buf, s32 len, s32 flags, SockAddr *from);
s32 WifiSetup_BuildMacPair(u8 *packet, SockAddr *remote);
s32 WifiSetup_CheckVersionReply(void *a, void *b);
s32 WifiSetup_BuildVersionRequest(void *a);
void WifiSetup_SendSetupPacket(s32 s, SockAddr *to, void *buf, s32 len);
s32 WifiSetup_ReadPacket(void *a, s32 b, void *c, void *d);
u8 *WifiSetup_FirstRecord(void *a, u32 *b, u32 *c);
void WifiSetup_MD5Hash(void *a, void *b, s32 c);
s32 WifiSetup_BuildSingleRecordList(void *a, s32 b, void *c, s32 d);
s32 WifiSetup_BuildPacket(void *a, s32 b, void *c, s32 d, void *e);
s32 WifiSetup_ParseSettingsRecords(void *a);
s32 WifiSetupLink_GetState(void);
s32 WifiSetup_StoreSimpleStartResult(void);

s32 memcmp(const void *, const void *, s32);
void WifiSetup_FormatMacAddress(char *, u8 *);
void WifiSetup_GetOwnMacAddress(u8 *);
extern s32 data_ov123_020d8de8;
extern u8 data_ov123_020d8eac[];
extern u8 data_ov123_020de574[];
extern u8 data_ov123_020de57c[];

#endif
