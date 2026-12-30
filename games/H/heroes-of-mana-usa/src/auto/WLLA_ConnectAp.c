/* compiler: 1.2/base -thumb */
#include "m2c.h"

typedef struct {
    s32 f0;
    u8 f4[0x20];
    s32 mode;
    s32 len;
    u8 data[1];
} Param;

extern u8 data_ov123_020e2e6c[];
extern u8 data_ov123_020e2e8c[];
extern u8 data_ov123_020e2f00[];

void MI_CpuFill8(void *dst, u32 v, u32 n);
void MI_CpuCopy8(const void *src, void *dst, u32 n);
void WCM_ClearApList(void);
s32 WLLA_SearchAsync(u32 a, void *b, u32 c, u32 d);
s32 WLLA_CopyApList(void *a, u32 b);
void WLLA_SetEssid(Param *a, void *b);
s32 WLLA_ConnectAsync(void *a, void *b, u32 c);
void WLLA_SetConnectResult(s32 a, void *b, s32 c);
void WLLA_AlarmCallback(void *);
void OS_CreateAlarm(void *a);
void OS_SetAlarm(void *a, u32 lo, u32 hi, void *fn, s32 arg);
s32 OS_ReceiveMessage(void *a, void *b, u32 c);
void OS_CancelAlarm(void *a);

s32 WLLA_ConnectAp(Param *p, s32 arg1) {
    s32 loop;
    s32 ret;
    s32 tries;
    s32 done;
    u32 mask;
    u32 msg;
    u8 alarm[0x2c];

    loop = 1;
    done = 0;
    ret  = -1;
    if (p->mode == 0) {
        mask = 0x80000;
    } else if (p->mode == 1) {
        mask = 0xC0000;
    }
    MI_CpuFill8(data_ov123_020e2e8c, 0, 0x60);
    if (p->len == 5) {
        data_ov123_020e2e8c[0] = 1;
    } else if (p->len == 13) {
        data_ov123_020e2e8c[0] = 2;
    } else if (p->len == 16) {
        data_ov123_020e2e8c[0] = 3;
    } else {
        return -1;
    }
    data_ov123_020e2e8c[1] = 0;
    MI_CpuCopy8(p->data, data_ov123_020e2e8c + 2, p->len);
    WCM_ClearApList();
    if (WLLA_SearchAsync(0, p->f4, p->f0, 0x30BFFE) == 0) {
        goto end;
    }
    tries = 0;
    OS_CreateAlarm(alarm);
    OS_SetAlarm(alarm, 0x3FEC42, 0, WLLA_AlarmCallback, 0x12);
    mask |= 0x30000;
    do {
        OS_ReceiveMessage(data_ov123_020e2e6c, &msg, 1);
        switch (msg) {
            case 4:
            case 8:
            case 19:
                break;
            case 18:
                if (done == 0) {
                    loop = 0;
                }
                break;
            case 5:
                if (done == 0) {
                    OS_CancelAlarm(alarm);
                    if (WLLA_CopyApList(data_ov123_020e2f00, 1) != 1) {
                        loop = 0;
                    } else {
                        WLLA_SetEssid(p, data_ov123_020e2f00);
                        if (WLLA_ConnectAsync(data_ov123_020e2f00, data_ov123_020e2e8c, mask) == 0) {
                            loop = 0;
                        } else {
                            done = 1;
                        }
                    }
                }
                break;
            case 10:
                WLLA_SetEssid(p, data_ov123_020e2f00);
                if (WLLA_ConnectAsync(data_ov123_020e2f00, data_ov123_020e2e8c, mask) == 0) {
                    loop = 0;
                }
                break;
            case 12:
                ret  = 0;
                loop = 0;
                break;
            case 13:
                if (++tries < 3) {
                    if (WLLA_ConnectAsync(data_ov123_020e2f00, data_ov123_020e2e8c, mask) == 0) {
                        loop = 0;
                    }
                } else {
                    loop = 0;
                }
                break;
            default:
                loop = 0;
                break;
        }
    } while (loop != 0);
    OS_CancelAlarm(alarm);
    while (OS_ReceiveMessage(data_ov123_020e2e6c, &msg, 0) == 1) {
    }
end:
    WLLA_SetConnectResult(arg1, data_ov123_020e2f00, ret == 0);
    return ret;
}
