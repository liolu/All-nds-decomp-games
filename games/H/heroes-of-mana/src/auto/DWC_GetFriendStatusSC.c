#include "m2c.h"

extern s32 strcpy(s32, u8 *);
extern s32 strtoul(u8 *, s32, s32);
extern s32 DWC_GetCommonValueString(u8 *, u8 *, u8 *, s32);
extern s32 DWCi_GetFriendBuddyStatus(s32, void *);
extern u8 kDwcStatusKeySCM;
extern u8 kDwcStatusKeySCN;

typedef struct St {
    u32 a;
    u32 b;
    u8 buf[0x100];
} St;

u8 DWC_GetFriendStatusSC(s32 friendData, s8 *maxEntry, s8 *numEntry, s32 statusString) {
    u8 tmpBuf[0x10C];
    St st;
    u8 valueStr[4];

    if (DWCi_GetFriendBuddyStatus(friendData, &st) != 0) {
        if (st.b == 6) {
            if (maxEntry != NULL) {
                if (DWC_GetCommonValueString(&kDwcStatusKeySCM, valueStr, st.buf, 0x2F) <= 0) {
                    *maxEntry = 0;
                } else {
                    *maxEntry = strtoul(valueStr, 0, 0xA);
                }
            }
            if (numEntry != NULL) {
                if (DWC_GetCommonValueString(&kDwcStatusKeySCN, valueStr, st.buf, 0x2F) <= 0) {
                    *numEntry = 0;
                } else {
                    *numEntry = strtoul(valueStr, 0, 0xA);
                }
            }
        } else {
            if (maxEntry != NULL) {
                *maxEntry = 0;
            }
            if (numEntry != NULL) {
                *numEntry = 0;
            }
        }
        if (statusString != 0) {
            strcpy(statusString, tmpBuf);
        }
        return (u8) st.b;
    }
    if (maxEntry != NULL) {
        *maxEntry = 0;
    }
    if (numEntry != NULL) {
        *numEntry = 0;
    }
    return 0U;
}
