/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x14];
    s32 count;
    u8 *base;
} G;

typedef struct {
    s32 w0;
    s32 v4;
    u8 pad[0x8e - 8];
    u8 s8e[9];
    u8 s97[8];
} P;

typedef struct {
    u8 pad[0x24];
    u32 color;
} O;

extern G *data_ov123_020e18dc;
extern u8 data_ov123_020dd36c[];
s32 DWC_GetFriendDataType(u8 *);
O *DWCi_GetUserData(void);
void DWC_LoginIdToUserName(O *, u8 *, u8 *);
s32 strcmp(u8 *, u8 *);
void gpAuthBuddyRequest(s32, s32);
void DWC_SetGsProfileId(u8 *, s32);
void OS_SNPrintf(u8 *, s32, u8 *, s32, s32, s32, s32);
s32 DWC_GetGsProfileId(O *, u8 *);
s32 memcmp(u8 *, u8 *, s32);
void DWCi_GPSendBuddyRequest(s32);
void gpDenyBuddyRequest(s32, s32);

void DWCi_GPGetInfoCallback_RecvBuddyRequest(s32 a, P *p) {
    u8 buf2[27];
    u8 buf[5];
    s32 found;
    s32 i;
    s32 off;
    s32 t;
    u32 c;
    s32 four;
    s32 five;
    s32 one;

    found = 0;
    if (p->w0 != 0) {
        return;
    }
    i = 0;
    if (i < data_ov123_020e18dc->count) {
        off  = 0;
        four = 4;
        five = 5;
        one  = 1;
        do {
            if (DWC_GetFriendDataType(data_ov123_020e18dc->base + off) == 1) {
                DWC_LoginIdToUserName(DWCi_GetUserData(), data_ov123_020e18dc->base + off, buf2);
                if (strcmp(buf2, p->s8e) == 0) {
                    gpAuthBuddyRequest(a, p->v4);
                    DWC_SetGsProfileId(data_ov123_020e18dc->base + off, p->v4);
                    found = one;
                }
            } else if (DWC_GetFriendDataType(data_ov123_020e18dc->base + off) == 3 ||
                       DWC_GetFriendDataType(data_ov123_020e18dc->base + off) == 2) {
                c = DWCi_GetUserData()->color;
                OS_SNPrintf(buf, five, data_ov123_020dd36c, (c >> 24) & 0xff, (c >> 16) & 0xff, (c >> 8) & 0xff, c & 0xff);
                t = p->v4;
                if (t == DWC_GetGsProfileId(DWCi_GetUserData(), data_ov123_020e18dc->base + off)) {
                    if (memcmp(buf, p->s97, four) == 0) {
                        gpAuthBuddyRequest(a, t);
                        found = one;
                    }
                }
            }
            i++;
            off += 12;
        } while (i < data_ov123_020e18dc->count);
    }
    if (found != 0) {
        DWCi_GPSendBuddyRequest(p->v4);
    } else {
        gpDenyBuddyRequest(a, p->v4);
    }
}
