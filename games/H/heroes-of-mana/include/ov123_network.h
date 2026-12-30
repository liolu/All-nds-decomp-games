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

extern s32 data_ov123_020e304c;
extern s32 data_ov123_020e3068;
extern u32 data_ov123_020dd57c;
extern u8 data_ov123_020e30dc[];
extern u8 data_ov123_020e3d64[];
extern u8 data_ov123_020e3080[];
extern s32 data_ov123_020e3044;
extern u8 data_ov123_020e3564[];
extern u8 data_ov123_020e3104[];
extern u8 data_ov123_020e310c[];
extern s32 data_ov123_020e3064;
extern Blk254 data_ov123_020e3310;
extern s8 data_ov123_020e3410[];
extern u8 data_ov123_020e3030;
extern s32 data_ov123_020e3040;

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
extern s32 data_ov123_020dd574;
extern u8 data_ov123_020dd638[];
extern u8 data_ov123_020e30b4[];
extern u8 data_ov123_020e30bc[];

#endif
