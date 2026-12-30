/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x1020];
    s32 s20;
    u8 pad2[0x1ba0 - 0x1024];
    s32 fba4;
} Q;

typedef struct {
    u8 pad[0x1004];
    s32 w4;
    s32 w8;
    u8 pad2[0x1314 - 0x100c];
    Q *q;
    u8 pad3[0x13d8 - 0x1318];
    u8 mutex[0x18];
    s32 f3f0;
} Base;

void OS_JoinThread(void *);
void DWCi_Auth_SetState(s32);
s32 DWCi_Auth_HandleResponse(void);
void OS_LockMutex(void *);
void OS_UnlockMutex(void *);
void OS_Sleep(u32);
void DWCi_Http_Destroy(Q *);
s32 DWCi_Auth_SendRequest(s32);
u64 OS_GetTick(void);

extern Base *data_ov123_020dcb54;

void DWCi_Auth_Thread(void) {
    s32 cnt = 0;
    s32 a[4];
    s32 moff = 0x13d8;
    s32 toff = 0x1b34;
    s32 k;
    u64 t0;

    a[2] = 0;
    a[3] = 0;
    a[1] = 1;
    while (1) {
        if (data_ov123_020dcb54->q->fba4 != 0) {
            OS_JoinThread((u8 *) data_ov123_020dcb54->q + toff);
        }
        if (data_ov123_020dcb54->q->s20 != 8) {
            data_ov123_020dcb54->w8 = 0x4e84;
            k                       = data_ov123_020dcb54->q->s20;
            if (k == 7) {
                DWCi_Auth_SetState(0x14);
                return;
            }
            if (cnt > 2) {
                if (k == 2) {
                    DWCi_Auth_SetState(9);
                } else if (k == 3) {
                    DWCi_Auth_SetState(0xb);
                } else {
                    DWCi_Auth_SetState(0xd);
                }
                return;
            }
            a[0] = a[1];
            cnt++;
        } else {
            k = DWCi_Auth_HandleResponse();
            switch (k) {
                case 0x15:
                    DWCi_Auth_SetState(0x15);
                    return;
                case 0x10:
                    if (cnt > 2) {
                        DWCi_Auth_SetState(0x10);
                        return;
                    }
                    a[0] = a[2];
                    cnt++;
                    break;
                case 0x11:
                    DWCi_Auth_SetState(k);
                    return;
                default:
                    if (cnt >= 2) {
                        DWCi_Auth_SetState(k);
                        return;
                    }
                    a[0] = a[1];
                    cnt++;
                    break;
            }
        }
        t0 = OS_GetTick();
        while (((OS_GetTick() - t0) << 6) / 0x82ea < 0x1388) {
            OS_LockMutex(((u8 *) data_ov123_020dcb54 + moff));
            if (data_ov123_020dcb54->f3f0 == 1) {
                data_ov123_020dcb54->w8 = 0x4e84;
                OS_UnlockMutex(((u8 *) data_ov123_020dcb54 + moff));
                DWCi_Auth_SetState(0x14);
                return;
            }
            OS_UnlockMutex(((u8 *) data_ov123_020dcb54 + moff));
            OS_Sleep(0x1388);
        }
        DWCi_Http_Destroy(data_ov123_020dcb54->q);
        OS_LockMutex(((u8 *) data_ov123_020dcb54 + moff));
        data_ov123_020dcb54->w4 = DWCi_Auth_SendRequest(a[0]);
        if (data_ov123_020dcb54->w4 != 0) {
            data_ov123_020dcb54->w8 = 0x4e84;
            OS_UnlockMutex(((u8 *) data_ov123_020dcb54 + moff));
            return;
        }
        OS_UnlockMutex(((u8 *) data_ov123_020dcb54 + moff));
    }
}
