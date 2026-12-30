/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u8 *stpDwcCnt;
extern u8 data_ov123_020e0eac[];
extern u8 data_ov123_020e0fac[];

void DWC_ClearError(void);
void DWCi_ClearGT2ConnectionList(void);
void DWCi_LoginInit(void *a, void *b, void *c, s32 d, s32 e, void *f, void *g, s32 h);
void DWCi_FriendInit(void *a, void *b, void *c, s32 d, s32 e);
void DWCi_MatchInit(void *a, void *b, void *c, void *d, void *e, void *f, s32 g, s32 h);
void DWCi_InitTransport(void *a);
u32 strlen(void *s);
void MI_CpuCopy8(void *src, void *dst, u32 size);
void DWCi_GT2PingCallback(void);
void DWCi_GT2ClosedCallback(void);
void DWCi_GT2ReceivedCallback(void);
void DWCi_LoginCallback(void);
void DWCi_GT2ConnectedCallback(void);

void DWC_InitFriendsMatch(void *control, void *userData, s32 productId, void *secretKey, void *gameName, s32 sendBufSize,
                          s32 recvBufSize, s32 friendList, s32 friendListLen) {
    u32 n1;
    u32 n2;
    s32 v5;
    s32 v6;

    stpDwcCnt = control;
    DWC_ClearError();
    *(s32 *) (stpDwcCnt + 0x00) = 0;
    *(s32 *) (stpDwcCnt + 0x04) = (s32) DWCi_GT2ConnectedCallback;
    *(s32 *) (stpDwcCnt + 0x08) = (s32) DWCi_GT2ReceivedCallback;
    *(s32 *) (stpDwcCnt + 0x0C) = (s32) DWCi_GT2ClosedCallback;
    *(s32 *) (stpDwcCnt + 0x10) = (s32) DWCi_GT2PingCallback;
    v5                          = sendBufSize;
    if (v5 == 0) {
        v5 = 0x2000;
    }
    *(s32 *) (stpDwcCnt + 0x14) = sendBufSize ? sendBufSize : 0x2000;
    v6                          = recvBufSize;
    if (v6 == 0) {
        v6 = 0x2000;
    }
    *(s32 *) (stpDwcCnt + 0x18)   = recvBufSize ? recvBufSize : 0x2000;
    *(s32 *) (stpDwcCnt + 0x1C)   = 0;
    *(void **) (stpDwcCnt + 0x20) = userData;
    *(s32 *) (stpDwcCnt + 0x24)   = 0;
    *(s32 *) (stpDwcCnt + 0x28)   = 0;
    *(u8 *) (stpDwcCnt + 0x2C)    = 0;
    *(u8 *) (stpDwcCnt + 0x2D)    = 0;
    *(s32 *) (stpDwcCnt + 0x64)   = 0;
    *(void **) (stpDwcCnt + 0x68) = data_ov123_020e0eac;
    *(void **) (stpDwcCnt + 0x6C) = data_ov123_020e0fac;
    *(s32 *) (stpDwcCnt + 0x70)   = 0;
    *(s32 *) (stpDwcCnt + 0x74)   = 0;
    *(s32 *) (stpDwcCnt + 0x78)   = 0;
    *(s32 *) (stpDwcCnt + 0x7C)   = 0;
    *(s32 *) (stpDwcCnt + 0x80)   = 0;
    *(s32 *) (stpDwcCnt + 0x84)   = 0;
    *(s32 *) (stpDwcCnt + 0x88)   = 0;
    *(s32 *) (stpDwcCnt + 0x8C)   = 0;
    *(s32 *) (stpDwcCnt + 0x90)   = 0;
    *(s32 *) (stpDwcCnt + 0x94)   = 0;
    DWCi_ClearGT2ConnectionList();
    DWCi_LoginInit(stpDwcCnt + 0x98, userData, stpDwcCnt + 0x1C, productId, *(s32 *) ((u8 *) userData + 0x24),
                   stpDwcCnt + 0x2E, (void *) DWCi_LoginCallback, 0);
    DWCi_FriendInit(stpDwcCnt + 0x2F8, stpDwcCnt + 0x1C, stpDwcCnt + 0x2E, friendList, friendListLen);
    DWCi_MatchInit(stpDwcCnt + 0x354, stpDwcCnt + 0x1C, stpDwcCnt, stpDwcCnt + 4, data_ov123_020e0eac, data_ov123_020e0fac,
                   friendList, friendListLen);
    DWCi_InitTransport(stpDwcCnt + 0x7D8);
    if (strlen(secretKey) >= 0x100U) {
        n1 = 0xFF;
    } else {
        n1 = strlen(secretKey);
    }
    MI_CpuCopy8(secretKey, data_ov123_020e0eac, n1);
    data_ov123_020e0eac[n1] = 0;
    if (strlen(gameName) >= 0x100U) {
        n2 = 0xFF;
    } else {
        n2 = strlen(gameName);
    }
    MI_CpuCopy8(gameName, data_ov123_020e0fac, n2);
    data_ov123_020e0fac[n2] = 0;
}
