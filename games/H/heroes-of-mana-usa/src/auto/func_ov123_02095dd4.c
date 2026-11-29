/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Own {
    u8 color;
    u8 pad1;
    u8 mon;
    u8 day;
    u8 nick[0x14];
    u8 rest[0x3c];
} Own;

typedef struct Info {
    unsigned long long a;
    unsigned long long b;
    u16 e;
} Info;

extern u8 data_ov123_020dc0cc[];
extern u8 data_ov123_020dc0d4[];
extern u8 data_ov123_020dc0dc[];
extern u8 data_ov123_020dc0e4[];
extern u8 data_ov123_020dc0f0[];
extern u8 data_ov123_020dc10c[];

void func_020103a0(void *, s32, s32);
void func_0200cdbc(u8 *, s32, u8 *, ...);
void func_0200fddc(void);
void func_02010434(void *, void *, s32);
void func_0200fbb4(u8 *);
void func_0200cd7c(u8 *, u8 *, ...);
void func_0200fbd0(Own *);
s32 func_02016554(s32 *);
s32 func_02016600(s32 *);
s32 func_0200fa98(void);
u8 *func_ov123_020692c4(void);
void func_0200e7cc(void *, s32);
void func_0200faac(s32);
s32 func_ov123_02091668(void);
u8 *func_ov123_02069254(u16 *);
void func_ov123_020941b8(u8 *, u8 *);

s32 func_ov123_02095dd4(u8 *out, Info *info) {
    u16 x14;
    u8 mac[6];
    s32 date[4];
    s32 time[3];
    Own own;
    s32 i;
    s32 ie;
    u8 *p;
    u8 *q;
    func_020103a0(out, 0, 0x94);
    if (info->a != 0) {
        func_0200cdbc(out, 0xe, data_ov123_020dc0cc, info->a);
    } else {
        func_0200cdbc(out, 0xe, data_ov123_020dc0cc, info->b);
    }
    func_0200cdbc(out + 0xe, 7, data_ov123_020dc0d4, info->e);
    if (*(u8 *) 0x27ffe0c == 0) {
        func_0200fddc();
    }
    func_02010434((void *) 0x27ffe0c, out + 0x15, 4);
    if (*(u8 *) 0x27ffe10 == 0) {
        func_0200fddc();
    }
    func_02010434((void *) 0x27ffe10, out + 0x1a, 2);
    out[0x1d] = 0x30;
    func_0200fbb4(mac);
    for (i = 0; i < 6; i++) {
        func_0200cd7c(out + 0x1f + i * 2, data_ov123_020dc0dc, mac[i]);
    }
    func_0200fbd0(&own);
    if (own.color > 6) {
        own.color = 1;
    }
    func_0200cdbc(out + 0x2c, 3, data_ov123_020dc0dc, own.color);
    func_02010434(own.nick, out + 0x7e, 0x14);
    func_0200cdbc(out + 0x2f, 5, data_ov123_020dc0e4, own.mon, own.day);
    if (func_02016554(date) != 0 || func_02016600(time) != 0) {
        return 0;
    }
    func_0200cdbc(out + 0x34, 0xd, data_ov123_020dc0f0, date[0], date[1], date[2], time[0], time[1], time[2]);
    ie = func_0200fa98();
    p  = func_ov123_020692c4();
    func_0200e7cc(p, 6);
    if (p == 0) {
        func_0200faac(ie);
        return 0;
    }
    for (i = 0; i < 6; i++) {
        func_0200cd7c(out + 0x41 + i * 2, data_ov123_020dc0dc, p[i]);
    }
    func_0200cdbc(out + 0x6f, 0xe, data_ov123_020dc10c, func_ov123_02091668());
    q = func_ov123_02069254(&x14);
    func_0200e7cc(q, 0x20);
    if (q == 0) {
        func_0200faac(ie);
        return 0;
    }
    func_ov123_020941b8(q, out + 0x72);
    func_02010434(q, out + 0x4e, 0x20);
    func_0200faac(ie);
    return 1;
}
