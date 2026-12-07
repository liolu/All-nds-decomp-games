/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x1020];
    s32 s20;
    u8 pad2[0x1ba4 - 0x1024];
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
void func_ov123_02094b74(s32);
s32 func_ov123_0209506c(void);
void OS_LockMutex(void *);
void func_0200e644(void *);
void func_0200e0a4(u32);
void func_ov123_02096ca8(Q *);
s32 func_ov123_02095548(s32);
u64 func_0200f510(void);

extern Base *data_ov123_020e1678;

void func_ov123_02095274(void) {
    s32 cnt = 0;
    s32 a[4];
    s32 moff = 0x13d8;
    s32 toff = 0x1b38;
    s32 k;
    u64 t0;

    a[2] = 0;
    a[3] = 0;
    a[1] = 1;
    while (1) {
        if (data_ov123_020e1678->q->fba4 != 0) {
            OS_JoinThread((u8 *) data_ov123_020e1678->q + toff);
        }
        if (data_ov123_020e1678->q->s20 != 8) {
            data_ov123_020e1678->w8 = 0x4e84;
            k                       = data_ov123_020e1678->q->s20;
            if (k == 7) {
                func_ov123_02094b74(0x14);
                return;
            }
            if (cnt > 2) {
                if (k == 2) {
                    func_ov123_02094b74(9);
                } else if (k == 3) {
                    func_ov123_02094b74(0xb);
                } else {
                    func_ov123_02094b74(0xd);
                }
                return;
            }
            a[0] = a[1];
            cnt++;
        } else {
            k = func_ov123_0209506c();
            switch (k) {
                case 0x15:
                    func_ov123_02094b74(0x15);
                    return;
                case 0x10:
                    if (cnt > 2) {
                        func_ov123_02094b74(0x10);
                        return;
                    }
                    a[0] = a[2];
                    cnt++;
                    break;
                case 0x11:
                    func_ov123_02094b74(k);
                    return;
                default:
                    if (cnt >= 2) {
                        func_ov123_02094b74(k);
                        return;
                    }
                    a[0] = a[1];
                    cnt++;
                    break;
            }
        }
        t0 = func_0200f510();
        while (((func_0200f510() - t0) << 6) / 0x82ea < 0x1388) {
            OS_LockMutex(((u8 *) data_ov123_020e1678 + moff));
            if (data_ov123_020e1678->f3f0 == 1) {
                data_ov123_020e1678->w8 = 0x4e84;
                func_0200e644(((u8 *) data_ov123_020e1678 + moff));
                func_ov123_02094b74(0x14);
                return;
            }
            func_0200e644(((u8 *) data_ov123_020e1678 + moff));
            func_0200e0a4(0x1388);
        }
        func_ov123_02096ca8(data_ov123_020e1678->q);
        OS_LockMutex(((u8 *) data_ov123_020e1678 + moff));
        data_ov123_020e1678->w4 = func_ov123_02095548(a[0]);
        if (data_ov123_020e1678->w4 != 0) {
            data_ov123_020e1678->w8 = 0x4e84;
            func_0200e644(((u8 *) data_ov123_020e1678 + moff));
            return;
        }
        func_0200e644(((u8 *) data_ov123_020e1678 + moff));
    }
}
