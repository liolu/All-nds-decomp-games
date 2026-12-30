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

extern s32 data_ov123_020e302c;
extern s32 data_ov123_020e3048;
extern u32 data_ov123_020dd55c;
extern u8 data_ov123_020e30bc[];
extern u8 data_ov123_020e3d44[];
extern u8 data_ov123_020e3060[];
extern s32 data_ov123_020e3024;
extern u8 data_ov123_020e3544[];
extern u8 data_ov123_020e30e4[];
extern u8 data_ov123_020e30ec[];
extern s32 data_ov123_020e3044;
extern Blk254 data_ov123_020e32f0;
extern s8 data_ov123_020e33f0[];
extern u8 data_ov123_020e3010;
extern s32 data_ov123_020e3020;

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
extern s32 data_ov123_020dd554;
extern u8 data_ov123_020dd618[];
extern u8 data_ov123_020e3094[];
extern u8 data_ov123_020e309c[];

#endif
