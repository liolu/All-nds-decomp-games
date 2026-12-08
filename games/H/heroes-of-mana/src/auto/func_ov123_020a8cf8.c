/* compiler: 1.2/base -thumb */
#include "m2c.h"

typedef struct {
    s32 f0;
    u8 f4[0x20];
    s32 mode;
    s32 len;
    u8 data[1];
} Param;

extern u8 data_ov123_020e2e8c[];
extern u8 data_ov123_020e2eac[];
extern u8 data_ov123_020e2f20[];

void MI_CpuFill8(void *dst, u32 v, u32 n);
void MI_CpuCopy8(const void *src, void *dst, u32 n);
void func_ov123_02068f4c(void);
s32 func_ov123_020a95f4(u32 a, void *b, u32 c, u32 d);
s32 func_ov123_020a9708(void *a, u32 b);
void func_ov123_020a928c(Param *a, void *b);
s32 func_ov123_020a9458(void *a, void *b, u32 c);
void func_ov123_020a927c(s32 a, void *b, s32 c);
void func_ov123_020a9254(void *);
void OS_CreateAlarm(void *a);
void OS_SetAlarm(void *a, u32 lo, u32 hi, void *fn, s32 arg);
s32 func_0200e3ec(void *a, void *b, u32 c);
void func_0200f8b4(void *a);

s32 func_ov123_020a8cf8(Param *p, s32 arg1) {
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
    MI_CpuFill8(data_ov123_020e2eac, 0, 0x60);
    if (p->len == 5) {
        data_ov123_020e2eac[0] = 1;
    } else if (p->len == 13) {
        data_ov123_020e2eac[0] = 2;
    } else if (p->len == 16) {
        data_ov123_020e2eac[0] = 3;
    } else {
        return -1;
    }
    data_ov123_020e2eac[1] = 0;
    MI_CpuCopy8(p->data, data_ov123_020e2eac + 2, p->len);
    func_ov123_02068f4c();
    if (func_ov123_020a95f4(0, p->f4, p->f0, 0x30BFFE) == 0) {
        goto end;
    }
    tries = 0;
    OS_CreateAlarm(alarm);
    OS_SetAlarm(alarm, 0x3FEC42, 0, func_ov123_020a9254, 0x12);
    mask |= 0x30000;
    do {
        func_0200e3ec(data_ov123_020e2e8c, &msg, 1);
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
                    func_0200f8b4(alarm);
                    if (func_ov123_020a9708(data_ov123_020e2f20, 1) != 1) {
                        loop = 0;
                    } else {
                        func_ov123_020a928c(p, data_ov123_020e2f20);
                        if (func_ov123_020a9458(data_ov123_020e2f20, data_ov123_020e2eac, mask) == 0) {
                            loop = 0;
                        } else {
                            done = 1;
                        }
                    }
                }
                break;
            case 10:
                func_ov123_020a928c(p, data_ov123_020e2f20);
                if (func_ov123_020a9458(data_ov123_020e2f20, data_ov123_020e2eac, mask) == 0) {
                    loop = 0;
                }
                break;
            case 12:
                ret  = 0;
                loop = 0;
                break;
            case 13:
                if (++tries < 3) {
                    if (func_ov123_020a9458(data_ov123_020e2f20, data_ov123_020e2eac, mask) == 0) {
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
    func_0200f8b4(alarm);
    while (func_0200e3ec(data_ov123_020e2e8c, &msg, 0) == 1) {
    }
end:
    func_ov123_020a927c(arg1, data_ov123_020e2f20, ret == 0);
    return ret;
}
