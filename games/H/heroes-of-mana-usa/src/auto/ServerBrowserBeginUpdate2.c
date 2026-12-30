/* compiler: 1.2/sp3 -flag no-opt_dead_assignments */
#include "m2c.h"
extern s32 strlen(char *);
extern s32 sprintf(char *, char *, char *);
extern void SBQueryEngineAddQueryKey(void *, s32);
extern s32 SBServerListConnectAndQuery(void *, char *, s32, s32, s32);
extern void msleep(s32);
extern s32 ServerBrowserThink(void *);
extern char *data_ov123_020db91c[];
extern char data_ov123_020dbd74[];

s32 ServerBrowserBeginUpdate2(u8 *obj, s32 flag, s32 v, u8 *list, s32 n, s32 a, s32 b, s32 c) {
    char buf[256] = {0};
    s32 len       = 0;
    s32 i         = 0;
    s32 r;
    *(s32 *) (obj + 0x620) = v;
    *(s32 *) (obj + 0x40)  = 0;
    while (i < n) {
        char *s;
        u8 *p = list + i;
        s     = data_ov123_020db91c[*p];
        if (len + strlen(s) + 1 >= 0x100) {
            break;
        }
        len += sprintf(buf + len, data_ov123_020dbd74, s);
        SBQueryEngineAddQueryKey(obj, *p);
        i++;
    }
    r = SBServerListConnectAndQuery(obj + 0x4c, buf, a, b, c);
    if (r != 0) {
        return r;
    }
    if (flag != 0) {
        return r;
    }
    {
        s32 w = 10;
        while (*(s32 *) (obj + 0x4c) == 3 || (*(s32 *) (obj + 0x10) > 0 && r == 0)) {
            msleep(w);
            r = ServerBrowserThink(obj);
        }
    }
    return r;
}
