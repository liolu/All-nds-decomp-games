#include "m2c.h"

void strcpy(u8 *, s32);
void SocketStartUp(void);
void sprintf(u8 *, u8 *, s32);
s32 get_sockaddrin(u8 *, s32, u8 *);
s32 socket(s32, s32, s32);
s32 strlen(s32);
void memcpy(u8 *, s32, s32);
void GSIAC_SendPacket(void);

extern u8 data_ov123_020e0d98[];
extern u8 data_ov123_020e0dd8[];
extern u8 data_ov123_020e0d58[];
extern u8 data_ov123_020d9ad0[];
extern u8 data_ov123_020e0ddc[];
extern u8 data_ov123_020e0de4[];

void GSIStartAvailableCheckA(s32 arg0) {
    u8 buf[0x44];
    s32 r5;
    s32 r;

    strcpy(data_ov123_020e0d98, arg0);
    *(s32 *) data_ov123_020e0dd8 = -1;
    SocketStartUp();
    r5 = (s8) data_ov123_020e0d58[0];
    if (r5 == 0) {
        sprintf(buf, data_ov123_020d9ad0, arg0);
    }
    if (get_sockaddrin(r5 != 0 ? data_ov123_020e0d58 : buf, 0x6CFC, data_ov123_020e0ddc) == 0) {
        return;
    }
    r                            = socket(2, 2, 0);
    *(s32 *) data_ov123_020e0dd8 = r;
    if (r == -1) {
        return;
    }
    data_ov123_020e0dd8[0xC] = 9;
    r5                       = strlen(arg0);
    memcpy(data_ov123_020e0de4 + 5, arg0, r5 + 1);
    *(s32 *) (data_ov123_020e0dd8 + 0x4C) = r5 + 6;
    GSIAC_SendPacket();
    *(s32 *) (data_ov123_020e0dd8 + 0x54) = 0;
}
