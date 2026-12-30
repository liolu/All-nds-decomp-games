#ifndef OV123_WIRELESS_H
#define OV123_WIRELESS_H

#include "m2c.h"

typedef struct {
    u32 len;
    u8 ssid[0x24];
    u8 bssid[6];
    u16 flag;
} Ent;

typedef struct {
    u32 count;
    Ent e[1];
} EntList;

typedef struct {
    u8 pad0[4];
    u8 bssid[6];
    u16 ssidLen;
    u8 ssid[0x20];
    u16 capa;
    u8 pad2e[0x92];
} BssDesc;

extern u32 data_ov123_020d8df0;
extern s32 data_ov123_020de500;
extern u32 data_ov123_020de508;
extern s32 data_ov123_020de528;
extern BssDesc *data_ov123_020de54c;
extern s32 data_ov123_020de560;
extern u8 data_ov123_020de57c[];
extern char data_ov123_020de604[];

s32 WifiSetup_Calloc(s32 arg0, s32 arg1);
void WifiSetup_Free(EntList *a0);
u32 WifiSetup_GetTimeMs(void);
s32 WifiSetupLink_StartSearch(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
s32 WifiSetupLink_CopyApList(BssDesc *arg0, s32 arg1);
s32 WifiSetupLink_PopEvent(void);
s32 WifiSetup_PickSetupAccessPoint(EntList *a, EntList *b, u32 *out);
s32 WifiSetup_FormatMacAddress(char *arg0, u8 *arg1);
void WifiSetup_NotifyState(void);
void OS_Sleep(u32 arg0);
void WifiSetupLink_PostEvent(void *);
void OS_CreateAlarm(void *a);
void OS_SetAlarm(void *a, u32 lo, u32 hi, void *fn, s32 arg);
void OS_CancelAlarm(void *a);
void memcpy(void *, const void *, s32);
char *strcpy(char *dest, const char *src);

#endif
