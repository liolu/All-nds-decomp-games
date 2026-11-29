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
extern s32 *data_ov123_020dcb34;
extern char data_ov123_020d7690[];
char *func_ov123_0208cbd8(u8 *, s32);
char *func_020274c0(char *, const char *);
s32 func_02025fb8(char *, char *, u8 *, char *);
s32 func_ov123_02076b5c(char *);
HostEnt *func_ov123_0206f978(char *);
s32 func_ov123_02076ddc(s32, s32, s32);
s32 func_ov123_02076d08(s32, SockAddr *, s32);
void func_ov123_02076dc0(s32);
s32 func_ov123_0208caa4(u8 *ctx) {
    SockAddr sa;
    char buf[128];
    char *t;
    HostEnt *h;
    u8 *src;
    u8 *d;
    t = func_ov123_0208cbd8(ctx + 0xc, 0x14);
    if (data_ov123_020dcb34 != 0) {
        func_020274c0(buf, (const char *) data_ov123_020dcb34);
    } else {
        func_02025fb8(buf, data_ov123_020d7690, ctx + 0xc, t);
    }
    sa.fam  = 2;
    sa.port = 0xee70;
    sa.addr = func_ov123_02076b5c(buf);
    if (sa.addr == -1) {
        h = func_ov123_0206f978(buf);
        if (h == 0) {
            return 2;
        }
        src                        = *h->list;
        *(Four *) ((s32) &sa.addr) = *(Four *) src;
    }
    if (*(s32 *) (ctx + 0x4b0) == -1) {
        *(s32 *) (ctx + 0x4b0) = func_ov123_02076ddc(2, 1, 0);
        if (*(s32 *) (ctx + 0x4b0) == -1) {
            return 1;
        }
    }
    if (func_ov123_02076d08(*(s32 *) (ctx + 0x4b0), &sa, 8) == 0) {
        return 0;
    }
    func_ov123_02076dc0(*(s32 *) (ctx + 0x4b0));
    *(s32 *) (ctx + 0x4b0) = -1;
    return 3;
}
