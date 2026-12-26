/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[4];
    u32 *p4;
    u8 buf[12];
    u8 idx;
    u8 mode;
} Ctx;

extern Ctx *data_ov123_020dfb1c;

s32 func_ov123_020ad9f4(void);
void func_ov123_020bf32c(s32 se);
void MI_CpuFill8(void *dst, u8 v, u32 size);
void func_ov123_020ad9e0(s32 a);
void func_ov123_020ad9cc(s32 a);
void func_ov123_020ad9b8(s32 a);
void func_ov123_020ae09c(void (*fn)(void));
void func_ov123_020b5a0c(void);
s32 func_ov123_020b542c(void);
void func_ov123_020b5738(void);
void func_ov123_020b5590(void);
s32 func_ov123_020b5a34(s32 a);
void func_ov123_020b5798(void);

void func_ov123_020b5ad0(void) {
    s32 key;

    key = func_ov123_020ad9f4();
    switch (key) {
        case 0:
            return;
        case 0x10:
            if (data_ov123_020dfb1c->idx != 0 || data_ov123_020dfb1c->buf[2] != 0) {
                func_ov123_020bf32c(3);
                if (data_ov123_020dfb1c->buf[data_ov123_020dfb1c->idx * 3 + 2] == 0) {
                    data_ov123_020dfb1c->idx = data_ov123_020dfb1c->idx - 1;
                }
                MI_CpuFill8(&data_ov123_020dfb1c->buf[data_ov123_020dfb1c->idx * 3], 0, 3);
                if (data_ov123_020dfb1c->idx == 0 && data_ov123_020dfb1c->buf[2] == 0) {
                    func_ov123_020ad9e0(0);
                }
                func_ov123_020ad9cc(1);
                func_ov123_020ad9b8(0);
            }
            break;
        case 0x11:
            if (data_ov123_020dfb1c->idx < 3 && data_ov123_020dfb1c->buf[data_ov123_020dfb1c->idx * 3 + 2] != 0) {
                func_ov123_020bf32c(1);
                data_ov123_020dfb1c->idx++;
                func_ov123_020ad9b8(0);
            }
            break;
        case 0x12:
            data_ov123_020dfb1c->mode = 0;
            func_ov123_020bf32c(7);
            func_ov123_020ae09c(func_ov123_020b5a0c);
            return;
        case 0x13:
            if (func_ov123_020b542c() != 0) {
                func_ov123_020bf32c(6);
                data_ov123_020dfb1c->mode = 1;
            } else {
                data_ov123_020dfb1c->mode = 2;
                func_ov123_020bf32c(9);
            }
            data_ov123_020dfb1c->idx = 3;
            *data_ov123_020dfb1c->p4 = (*data_ov123_020dfb1c->p4 & 0xC1FFFCFF) | 0x200;
            func_ov123_020b5738();
            func_ov123_020b5590();
            func_ov123_020ae09c(func_ov123_020b5a0c);
            return;
        default:
            if (data_ov123_020dfb1c->idx == 3 && func_ov123_020b5a34(0x1A) != 0) {
                break;
            }
            func_ov123_020bf32c(1);
            {
                u8 *b = data_ov123_020dfb1c->buf;
                s32 e = data_ov123_020dfb1c->idx * 3;
                s32 e1;
                s32 e2 = e + 2;
                if (b[e2] == 0) {
                    b[e2] = key;
                } else {
                    e1 = e + 1;
                    if (b[e1] == 0) {
                        b[e1] = b[e2];
                        b[e2] = key;
                        if (func_ov123_020b5a34(0x1A) != 0) {
                            if (data_ov123_020dfb1c->idx < 3) {
                                data_ov123_020dfb1c->idx++;
                            }
                        }
                    } else {
                        b[e]  = b[e1];
                        b[e1] = b[e2];
                        b[e2] = key;
                        if (data_ov123_020dfb1c->idx < 3) {
                            data_ov123_020dfb1c->idx++;
                        }
                    }
                }
            }
            func_ov123_020ad9e0(1);
            if (data_ov123_020dfb1c->idx < 3) {
                func_ov123_020ad9b8(1);
            } else {
                func_ov123_020ad9b8(0);
            }
            if (data_ov123_020dfb1c->idx == 3 && func_ov123_020b5a34(0x1A) != 0) {
                func_ov123_020ad9cc(0);
            }
            break;
    }
    func_ov123_020b5798();
    func_ov123_020b5738();
}
