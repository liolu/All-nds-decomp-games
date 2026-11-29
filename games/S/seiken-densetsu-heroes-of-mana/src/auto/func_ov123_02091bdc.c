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

extern u8 data_ov123_020d796c[];
extern u8 data_ov123_020d7974[];
extern u8 data_ov123_020d797c[];
extern u8 data_ov123_020d7984[];
extern u8 data_ov123_020d7990[];
extern u8 data_ov123_020d79ac[];

void func_02010f74(void *, s32, s32);
void func_0200db9c(u8 *, s32, u8 *, ...);
void func_02010910(void);
void func_02011008(void *, void *, s32);
void func_02010734(u8 *);
void func_0200dbe4(u8 *, u8 *, ...);
void func_020106b8(Own *);
s32 func_020181b0(s32 *);
s32 func_020180f0(s32 *);
s32 func_02010560(void);
u8 *func_ov123_020651c4(void);
void func_0200f020(void *, s32);
void func_02010574(s32);
s32 func_ov123_0208d48c(void);
u8 *func_ov123_02065154(u16 *);
void func_ov123_0208ffc8(u8 *, u8 *);

s32 func_ov123_02091bdc(u8 *out, Info *info) {
    u16 x14;
    u8 mac[6];
    s32 date[4];
    s32 time[3];
    Own own;
    s32 i;
    s32 ie;
    u8 *p;
    u8 *q;
    func_02010f74(out, 0, 0x94);
    if (info->a != 0) {
        func_0200db9c(out, 0xe, data_ov123_020d796c, info->a);
    } else {
        func_0200db9c(out, 0xe, data_ov123_020d796c, info->b);
    }
    func_0200db9c(out + 0xe, 7, data_ov123_020d7974, info->e);
    if (*(u8 *) 0x27ffe0c == 0) {
        func_02010910();
    }
    func_02011008((void *) 0x27ffe0c, out + 0x15, 4);
    if (*(u8 *) 0x27ffe10 == 0) {
        func_02010910();
    }
    func_02011008((void *) 0x27ffe10, out + 0x1a, 2);
    out[0x1d] = 0x30;
    func_02010734(mac);
    for (i = 0; i < 6; i++) {
        func_0200dbe4(out + 0x1f + i * 2, data_ov123_020d797c, mac[i]);
    }
    func_020106b8(&own);
    if (own.color > 6) {
        own.color = 1;
    }
    func_0200db9c(out + 0x2c, 3, data_ov123_020d797c, own.color);
    func_02011008(own.nick, out + 0x7e, 0x14);
    func_0200db9c(out + 0x2f, 5, data_ov123_020d7984, own.mon, own.day);
    if (func_020181b0(date) != 0 || func_020180f0(time) != 0) {
        return 0;
    }
    func_0200db9c(out + 0x34, 0xd, data_ov123_020d7990, date[0], date[1], date[2], time[0], time[1], time[2]);
    ie = func_02010560();
    p  = func_ov123_020651c4();
    func_0200f020(p, 6);
    if (p == 0) {
        func_02010574(ie);
        return 0;
    }
    for (i = 0; i < 6; i++) {
        func_0200dbe4(out + 0x41 + i * 2, data_ov123_020d797c, p[i]);
    }
    func_0200db9c(out + 0x6f, 0xe, data_ov123_020d79ac, func_ov123_0208d48c());
    q = func_ov123_02065154(&x14);
    func_0200f020(q, 0x20);
    if (q == 0) {
        func_02010574(ie);
        return 0;
    }
    func_ov123_0208ffc8(q, out + 0x72);
    func_02011008(q, out + 0x4e, 0x20);
    func_02010574(ie);
    return 1;
}
