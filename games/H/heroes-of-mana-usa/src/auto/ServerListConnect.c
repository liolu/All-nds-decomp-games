/* compiler: 1.2/sp3 */
/* near start: 9 diffs with profile "1.2/sp3" */
#include "m2c.h"
typedef struct {
    u8 a, b, c, d;
} Four;
typedef struct {
    u8 len;
    u8 fam;
    u16 port;
    s32 addr;
} SockAddr;
typedef struct {
    u8 pad[0xc];
    u8 **list;
} HostEnt;
extern s32 *data_ov123_020e1638;
extern char data_ov123_020dbdf0[];
char *SBServerStringHash(u8 *, s32);
char *strcpy(char *, const char *);
s32 sprintf(char *, char *, u8 *, char *);
s32 inet_addr(char *);
HostEnt *SOC_GetHostByName(char *);
s32 socket(s32, s32, s32);
s32 connect(s32, SockAddr *, s32);
void closesocket(s32);
s32 ServerListConnect(u8 *ctx) {
    SockAddr sa;
    char buf[128];
    char *t;
    HostEnt *h;
    u8 *src;
    u8 *d;
    t = SBServerStringHash(ctx + 0xc, 0x14);
    if (data_ov123_020e1638 != 0) {
        strcpy(buf, (const char *) data_ov123_020e1638);
    } else {
        sprintf(buf, data_ov123_020dbdf0, ctx + 0xc, t);
    }
    sa.fam  = 2;
    sa.port = 0xee70;
    sa.addr = inet_addr(buf);
    if (sa.addr == -1) {
        h = SOC_GetHostByName(buf);
        if (h == 0) {
            return 2;
        }
        src                        = *h->list;
        *(Four *) ((s32) &sa.addr) = *(Four *) src;
    }
    if (*(s32 *) (ctx + 0x4b0) == -1) {
        *(s32 *) (ctx + 0x4b0) = socket(2, 1, 0);
        if (*(s32 *) (ctx + 0x4b0) == -1) {
            return 1;
        }
    }
    if (connect(*(s32 *) (ctx + 0x4b0), &sa, 8) == 0) {
        return 0;
    }
    closesocket(*(s32 *) (ctx + 0x4b0));
    *(s32 *) (ctx + 0x4b0) = -1;
    return 3;
}
