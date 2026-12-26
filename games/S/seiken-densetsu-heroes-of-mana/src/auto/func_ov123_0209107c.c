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
void func_ov123_0209097c(s32);
s32 func_ov123_02090e74(void);
void OS_LockMutex(void *);
void func_0200eed4(void *);
void func_0200ddf8(u32);
void func_ov123_02092ab0(Q *);
s32 func_ov123_02091350(s32);
u64 func_0200fdf8(void);

extern Base *data_ov123_020dcb54;

void func_ov123_0209107c(void) {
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
                func_ov123_0209097c(0x14);
                return;
            }
            if (cnt > 2) {
                if (k == 2) {
                    func_ov123_0209097c(9);
                } else if (k == 3) {
                    func_ov123_0209097c(0xb);
                } else {
                    func_ov123_0209097c(0xd);
                }
                return;
            }
            a[0] = a[1];
            cnt++;
        } else {
            k = func_ov123_02090e74();
            switch (k) {
                case 0x15:
                    func_ov123_0209097c(0x15);
                    return;
                case 0x10:
                    if (cnt > 2) {
                        func_ov123_0209097c(0x10);
                        return;
                    }
                    a[0] = a[2];
                    cnt++;
                    break;
                case 0x11:
                    func_ov123_0209097c(k);
                    return;
                default:
                    if (cnt >= 2) {
                        func_ov123_0209097c(k);
                        return;
                    }
                    a[0] = a[1];
                    cnt++;
                    break;
            }
        }
        t0 = func_0200fdf8();
        while (((func_0200fdf8() - t0) << 6) / 0x82ea < 0x1388) {
            OS_LockMutex(((u8 *) data_ov123_020dcb54 + moff));
            if (data_ov123_020dcb54->f3f0 == 1) {
                data_ov123_020dcb54->w8 = 0x4e84;
                func_0200eed4(((u8 *) data_ov123_020dcb54 + moff));
                func_ov123_0209097c(0x14);
                return;
            }
            func_0200eed4(((u8 *) data_ov123_020dcb54 + moff));
            func_0200ddf8(0x1388);
        }
        func_ov123_02092ab0(data_ov123_020dcb54->q);
        OS_LockMutex(((u8 *) data_ov123_020dcb54 + moff));
        data_ov123_020dcb54->w4 = func_ov123_02091350(a[0]);
        if (data_ov123_020dcb54->w4 != 0) {
            data_ov123_020dcb54->w8 = 0x4e84;
            func_0200eed4(((u8 *) data_ov123_020dcb54 + moff));
            return;
        }
        func_0200eed4(((u8 *) data_ov123_020dcb54 + moff));
    }
}
