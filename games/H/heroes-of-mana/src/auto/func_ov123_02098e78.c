/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
} Req;

typedef struct {
    s32 w0;
    s32 w4;
} Hd;

typedef struct {
    s32 a;
    void *cur;
} Ti;

extern u8 *data_ov123_020e1718;
extern s32 data_ov123_020dbf0c;
extern u8 data_ov123_020dc63c[];
extern u8 data_ov123_020dc65c[];
extern u8 data_ov123_020dc664[];
extern u8 data_ov123_020dc66c[];
extern Ti OSi_ThreadInfo;
s32 func_0200dd3c(void *);
void func_0200fddc(void);
s32 func_02024d8c(s32, u8 *);
s32 func_ov123_0209746c(void *, Req *);
void func_ov123_02099524(s32, s32);
s32 func_ov123_02096094(u8 *);
s32 func_ov123_02095a88(void *, u8 *, s32);
void func_ov123_02096ca8(void *);
s32 func_ov123_020969c4(void *, u8 *, u8 *, s32);
s32 func_ov123_020973d4(void *);
s32 OS_GetThreadPriority(void *);
void func_ov123_02097308(void *, s32);
void MI_CpuFill8(void *, s32, s32);

s32 func_ov123_02098e78(u8 *a, void *b) {
    u8 buf[0x98];
    Hd *h;
    Req r;
    *(void **) (data_ov123_020e1718 + 0x1C1C) = b;
    MI_CpuFill8(b, 0, 0x174);
    if (*(s32 *) (data_ov123_020e1718 + 0x1BAC) != 0) {
        if (func_0200dd3c(data_ov123_020e1718 + 0x1B40) == 0) {
            func_0200fddc();
        }
    }
    h     = (Hd *) data_ov123_020e1718;
    r.f0  = data_ov123_020dbf0c;
    r.f4  = 0;
    r.f8  = 0x1000;
    r.fc  = h->w0;
    r.f10 = h->w4;
    if (func_02024d8c(r.f0, data_ov123_020dc63c) != 0) {
        r.f14 = 1;
    } else {
        r.f14 = 0;
    }
    r.f18 = 0x4E20;
    if (func_ov123_0209746c((u8 *) h + 8, &r) != 0) {
        func_ov123_02099524(9, -0x5E24);
        return 0;
    }
    if (func_ov123_02096094(buf) == 0 || func_ov123_02095a88(data_ov123_020e1718 + 8, buf, 0) == 0) {
        func_ov123_02096ca8(data_ov123_020e1718 + 8);
        func_ov123_02099524(9, -0x5E24);
        return 0;
    }
    if (func_ov123_020969c4(data_ov123_020e1718 + 8, data_ov123_020dc65c, data_ov123_020dc664, 6) != 0 ||
        func_ov123_020969c4(data_ov123_020e1718 + 8, data_ov123_020dc66c, a, 4) != 0) {
        func_ov123_02096ca8(data_ov123_020e1718 + 8);
        func_ov123_02099524(9, -0x5E24);
        return 0;
    }
    if (func_ov123_020973d4(data_ov123_020e1718 + 8) != 0) {
        func_ov123_02096ca8(data_ov123_020e1718 + 8);
        func_ov123_02099524(9, -0x5E24);
        return 0;
    }
    func_ov123_02097308(data_ov123_020e1718 + 8, OS_GetThreadPriority(OSi_ThreadInfo.cur) - 1);
    if (*(s32 *) (data_ov123_020e1718 + 0x1BAC) != 0) {
        return 1;
    }
    func_ov123_02096ca8(data_ov123_020e1718 + 8);
    func_ov123_02099524(9, -0x5E24);
    return 0;
}
