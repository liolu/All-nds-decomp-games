/* compiler: 1.2/sp3 */
/* near start: 1 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct Q {
    u16 a0;
    u16 a2;
    u16 lo : 10;
    u16 mode : 2;
    u16 hi : 4;
} Q;
typedef struct S {
    s32 f0;
    Q *q;
    u8 body[0x21];
    s8 b29;
} S;

void func_ov123_020a9f78(s32, s8, s32);
void func_ov123_020aa204(s32);
void func_ov123_020aa5ac(s32);
void func_ov123_020ae024(s32 *, s32 *);
void func_ov123_020ae09c(void *);
void func_ov123_020b4adc(void);
void func_ov123_020b4b58(void);
void func_ov123_020b5198(void);
void func_ov123_020bef70(void *);
Q *func_ov123_020c4f34(s32, s32);
s32 func_ov123_020c58d0(s32, s32);
S *func_ov123_020c60c0(s32, s32);
s8 func_ov123_020c6e84(void *, s32);
extern u8 data_ov123_020d37cc[];
extern S *data_ov123_020dfb18;
extern void func_ov123_020b513c(void);

void func_ov123_020b5270(void) {
    s32 sp4;
    s32 sp8;
    u8 sp[2];
    sp[0]               = data_ov123_020d37cc[0];
    sp[1]               = data_ov123_020d37cc[1];
    data_ov123_020dfb18 = func_ov123_020c60c0(0x2C, 4);
    func_ov123_020ae024(&sp4, &sp8);
    if (sp4 == 0) {
        func_ov123_020bef70((u8 *) data_ov123_020dfb18 + 8);
        data_ov123_020dfb18->b29 = func_ov123_020c6e84((u8 *) data_ov123_020dfb18 + 8, 0x20);
    }
    func_ov123_020b5198();
    func_ov123_020aa5ac(sp4 + 9);
    if (sp8 == 1) {
        func_ov123_020a9f78(0x35, -1, 0);
    } else {
        s32 t = sp[sp4];
        func_ov123_020a9f78(t, -1, 0);
    }
    func_ov123_020aa204(2);
    data_ov123_020dfb18->f0      = func_ov123_020c58d0(0, 0);
    data_ov123_020dfb18->q       = func_ov123_020c4f34(0, 0x3E);
    data_ov123_020dfb18->q->mode = 3;
    func_ov123_020b4adc();
    func_ov123_020b4b58();
    func_ov123_020ae09c(func_ov123_020b513c);
}
