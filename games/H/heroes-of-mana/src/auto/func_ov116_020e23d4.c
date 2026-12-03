/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad[0x9A5];
    u8 base;
    u8 pad2[2];
    u32 sel : 8;
    u32 b1 : 8;
    u32 f16 : 1;
    u32 f17 : 2;
    u32 f19 : 1;
    u32 rest : 12;
} G116;

typedef struct {
    u8 pad[0xB2];
    u16 lo : 8;
    u16 hi : 8;
} H116;

extern G116 data_ov116_020e71a8;
extern H116 data_ov116_020e7aa8;
extern u8 data_ov116_020e7194[];

s32 func_0201509c(void *);
void func_02015130(void *);
void func_ov116_020e22e4(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(u16 *);
u32 func_ov116_020e2764(u16, u16, s32, s32, u32, u32);
void func_020037e8(s32);
s32 func_ov116_020e2330(u32);
void func_ov116_020e4180(void);
s32 func_ov116_020e4050(u32);
void func_ov116_020e3b4c(u16 *);
void func_ov116_020e43f8(s32, s32);
void func_ov116_020e32c0(s32);
void func_ov116_020e3258(void);

s32 func_ov116_020e23d4(void) {
    u8 buf[8];
    u16 tp[4];
    u32 r;
    s32 ret;
    s32 cnt;
    s32 flag;

    if (func_0201509c(buf) != 0) {
        func_02015130(buf);
    }
    flag = 0;
    cnt  = 0x10;
    for (;;) {
        func_ov116_020e22e4();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(tp) != 0);
        if (tp[2] == 1) {
            if (tp[3] != 0) {
                continue;
            }
            if (flag == 0) {
                if (cnt > 0) {
                    flag = 1;
                    cnt--;
                } else {
                    flag = 0;
                }
                data_ov116_020e71a8.b1 = 0x10;
                r = func_ov116_020e2764(tp[0], tp[1], 0, 0x10, data_ov116_020e71a8.f16, data_ov116_020e71a8.sel);
                switch (r) {
                    case 2:
                        data_ov116_020e71a8.f19 = 1;
                        func_020037e8(0x89);
                        ret = func_ov116_020e2330(r);
                        if (ret != 0) {
                            return ret;
                        }
                        data_ov116_020e71a8.f19 = 0;
                        break;
                    case 0:
                        if (data_ov116_020e71a8.sel == 1) {
                            break;
                        }
                        cnt = 0xFFFF;
                        func_020037e8(0x81);
                        data_ov116_020e71a8.sel = 1;
                        func_ov116_020e4180();
                        break;
                    case 1:
                        if (data_ov116_020e71a8.sel == 2) {
                            break;
                        }
                        cnt = 0xFFFF;
                        func_020037e8(0x81);
                        data_ov116_020e71a8.sel = 2;
                        func_ov116_020e4180();
                        break;
                    case 3:
                    case 4:
                        func_020037e8(0x88);
                        data_ov116_020e71a8.b1 = r;
                        if (func_ov116_020e4050(r) == 0) {
                            cnt = 0xFFFF;
                        }
                        break;
                    case 5:
                        cnt = 0xFFFF;
                        func_ov116_020e3b4c(tp);
                        break;
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                        cnt = 0xFFFF;
                        func_020037e8(0x87);
                        data_ov116_020e7aa8.lo = (u16) r;
                        if (func_ov116_020e2330(r) == 0) {
                            cnt                    = 0;
                            flag                   = 0;
                            data_ov116_020e7aa8.lo = 0x10;
                            break;
                        }
                        if (data_ov116_020e7194[r + 2] != 0) {
                            func_ov116_020e43f8(data_ov116_020e7194[r + 2], 1);
                        }
                        data_ov116_020e7aa8.lo = 0x10;
                        break;
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                        func_020037e8(0x87);
                        data_ov116_020e7aa8.hi = (u16) r;
                        func_ov116_020e32c0(data_ov116_020e71a8.base + r - 10);
                        if (func_ov116_020e2330(r) == 0) {
                            data_ov116_020e7aa8.hi = 0x10;
                            func_ov116_020e3258();
                            break;
                        }
                        func_ov116_020e43f8(data_ov116_020e71a8.base + r - 10, 2);
                        data_ov116_020e7aa8.hi = 0x10;
                        func_ov116_020e3258();
                        break;
                }
                if (cnt == 0xFFFF) {
                    flag = 1;
                }
            } else {
                if (cnt > 0) {
                    flag = 1;
                    cnt--;
                } else {
                    flag = 0;
                }
            }
        } else {
            data_ov116_020e71a8.b1 = 0x10;
            cnt                    = 0x10;
            flag                   = 0;
        }
    }
}
