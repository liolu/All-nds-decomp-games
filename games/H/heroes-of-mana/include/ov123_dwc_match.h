#ifndef OV123_DWC_MATCH_H
#define OV123_DWC_MATCH_H

/* NitroDWC matching (overlay 123, built with mwcc 1.2/sp3) */
#include "m2c.h"

typedef int BOOL;
typedef u64 OSTick;

typedef struct DWCAccFriendData {
    u32 data[3];
} DWCAccFriendData;

/* only the members used so far are named */
typedef struct DWCMatchControl {
    void *pGpObj;
    u8 unk_004[9];
    volatile u8 gt2NumConnection; /* 0x00D */
    u8 unk_00E[8];
    volatile u8 qr2NumEntry; /* 0x016 */
    u8 unk_017[0xDD];
    int sbPidList[32]; /* 0x0F4 */
    u8 unk_174[0x31];
    u8 friendCount; /* 0x1A5 */
    u8 unk_1A6[0x16];
    BOOL cmdResendFlag; /* 0x1BC */
    u8 unk_1C0[8];
    u32 cmdTimeoutTime;         /* 0x1C8 */
    OSTick cmdTimeoutStartTick; /* 0x1CC */
    u8 unk_1D4[0x128];
    const DWCAccFriendData *friendList; /* 0x2FC */
    int friendListLen;
    u8 friendIdxList[64]; /* 0x304 */
    int friendIdxListLen; /* 0x344 */
    u8 unk_348[0x200];
} DWCMatchControl;

typedef struct GPBuddyStatus {
    int profile;
    int status;
    char statusString[256];
    char locationString[256];
    u32 ip;
    int port;
} GPBuddyStatus;

#define DWC_STATUS_MATCH_FRIEND 4
#define DWC_MATCHING_VERSION 3
#define DWC_MATCH_CMD_RESEND_INTERVAL_MSEC 3000

extern char data_ov123_020dd3f8[4]; /* "VER": matching version */
extern char data_ov123_020dd3fc[4]; /* "FME": number of entries */
extern char data_ov123_020dd400[4]; /* "MDF": distant friend */

OSTick OS_GetTick(void);                                    /* OS_GetTick */
u32 strtoul(const char *s, char **end, int base);        /* strtoul */
DWCMatchControl *DWCi_GetMatchWork(void);                    /* DWCi_GetMatchCnt */
void *DWCi_GetUserData(void);                               /* DWCi_GetUserData */
int DWC_GetGsProfileId(const void *userdata, const DWCAccFriendData *frienddata); /* DWC_GetGsProfileId */
BOOL DWCi_Acc_IsValidFriendData(const DWCAccFriendData *frienddata);  /* DWCi_Acc_IsValidFriendData */
int gpGetBuddyIndex(void **connection, int profile, int *index);         /* gpGetBuddyIndex */
int gpGetBuddyStatus(void **connection, int index, GPBuddyStatus *status); /* gpGetBuddyStatus */
int DWC_GetCommonValueString(const char *key, char *value, const char *string, char separator); /* DWC_GetCommonValueString */
int DWCi_SendReservationRequest(int profileID, BOOL delay); /* DWCi_SendResvCommand */

#endif
