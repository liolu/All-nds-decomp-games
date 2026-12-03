/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[4];
    u32 *p4;
    u8 buf[12];
    u8 idx;
    u8 mode;
} Ctx;

extern Ctx *data_ov123_020e465c;

s32 func_ov123_020b1d20(void);
void func_ov123_020c36bc(s32 se);
void MI_CpuFill8(void *dst, u8 v, u32 size);
void func_ov123_020b1d0c(s32 a);
void func_ov123_020b1cf8(s32 a);
void func_ov123_020b1ce4(s32 a);
void func_ov123_020b2410(void (*fn)(void));
void func_ov123_020b9d9c(void);
s32 func_ov123_020b97bc(void);
void func_ov123_020b9ac8(void);
void func_ov123_020b9920(void);
s32 func_ov123_020b9dc4(s32 a);
void func_ov123_020b9b28(void);

void func_ov123_020b9e60(void) {
    s32 key;

    key = func_ov123_020b1d20();
    switch (key) {
        case 0:
            return;
        case 0x10:
            if (data_ov123_020e465c->idx != 0 || data_ov123_020e465c->buf[2] != 0) {
                func_ov123_020c36bc(3);
                if (data_ov123_020e465c->buf[data_ov123_020e465c->idx * 3 + 2] == 0) {
                    data_ov123_020e465c->idx = data_ov123_020e465c->idx - 1;
                }
                MI_CpuFill8(&data_ov123_020e465c->buf[data_ov123_020e465c->idx * 3], 0, 3);
                if (data_ov123_020e465c->idx == 0 && data_ov123_020e465c->buf[2] == 0) {
                    func_ov123_020b1d0c(0);
                }
                func_ov123_020b1cf8(1);
                func_ov123_020b1ce4(0);
            }
            break;
        case 0x11:
            if (data_ov123_020e465c->idx < 3 && data_ov123_020e465c->buf[data_ov123_020e465c->idx * 3 + 2] != 0) {
                func_ov123_020c36bc(1);
                data_ov123_020e465c->idx++;
                func_ov123_020b1ce4(0);
            }
            break;
        case 0x12:
            data_ov123_020e465c->mode = 0;
            func_ov123_020c36bc(7);
            func_ov123_020b2410(func_ov123_020b9d9c);
            return;
        case 0x13:
            if (func_ov123_020b97bc() != 0) {
                func_ov123_020c36bc(6);
                data_ov123_020e465c->mode = 1;
            } else {
                data_ov123_020e465c->mode = 2;
                func_ov123_020c36bc(9);
            }
            data_ov123_020e465c->idx = 3;
            *data_ov123_020e465c->p4 = (*data_ov123_020e465c->p4 & 0xC1FFFCFF) | 0x200;
            func_ov123_020b9ac8();
            func_ov123_020b9920();
            func_ov123_020b2410(func_ov123_020b9d9c);
            return;
        default:
            if (data_ov123_020e465c->idx == 3 && func_ov123_020b9dc4(0x1A) != 0) {
                break;
            }
            func_ov123_020c36bc(1);
            {
                u8 *b = data_ov123_020e465c->buf;
                s32 e = data_ov123_020e465c->idx * 3;
                s32 e1;
                s32 e2 = e + 2;
                if (b[e2] == 0) {
                    b[e2] = key;
                } else {
                    e1 = e + 1;
                    if (b[e1] == 0) {
                        b[e1] = b[e2];
                        b[e2] = key;
                        if (func_ov123_020b9dc4(0x1A) != 0) {
                            if (data_ov123_020e465c->idx < 3) {
                                data_ov123_020e465c->idx++;
                            }
                        }
                    } else {
                        b[e]  = b[e1];
                        b[e1] = b[e2];
                        b[e2] = key;
                        if (data_ov123_020e465c->idx < 3) {
                            data_ov123_020e465c->idx++;
                        }
                    }
                }
            }
            func_ov123_020b1d0c(1);
            if (data_ov123_020e465c->idx < 3) {
                func_ov123_020b1ce4(1);
            } else {
                func_ov123_020b1ce4(0);
            }
            if (data_ov123_020e465c->idx == 3 && func_ov123_020b9dc4(0x1A) != 0) {
                func_ov123_020b1cf8(0);
            }
            break;
    }
    func_ov123_020b9b28();
    func_ov123_020b9ac8();
}
