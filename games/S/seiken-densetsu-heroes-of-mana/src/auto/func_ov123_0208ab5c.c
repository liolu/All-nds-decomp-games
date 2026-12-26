/* compiler: 1.2/sp3 -flag no-opt_dead_assignments */
#include "m2c.h"
extern s32 func_020274a4(char *);
extern s32 func_02025fb8(char *, char *, char *);
extern void func_ov123_02089a84(void *, s32);
extern s32 func_ov123_0208c568(void *, char *, s32, s32, s32);
extern void func_ov123_02077274(s32);
extern s32 func_ov123_0208aa70(void *);
extern char *data_ov123_020d71bc[];
extern char data_ov123_020d7614[];

s32 func_ov123_0208ab5c(u8 *obj, s32 flag, s32 v, u8 *list, s32 n, s32 a, s32 b, s32 c) {
    char buf[256] = {0};
    s32 len       = 0;
    s32 i         = 0;
    s32 r;
    *(s32 *) (obj + 0x620) = v;
    *(s32 *) (obj + 0x40)  = 0;
    while (i < n) {
        char *s;
        u8 *p = list + i;
        s     = data_ov123_020d71bc[*p];
        if (len + func_020274a4(s) + 1 >= 0x100) {
            break;
        }
        len += func_02025fb8(buf + len, data_ov123_020d7614, s);
        func_ov123_02089a84(obj, *p);
        i++;
    }
    r = func_ov123_0208c568(obj + 0x4c, buf, a, b, c);
    if (r != 0) {
        return r;
    }
    if (flag != 0) {
        return r;
    }
    {
        s32 w = 10;
        while (*(s32 *) (obj + 0x4c) == 3 || (*(s32 *) (obj + 0x10) > 0 && r == 0)) {
            func_ov123_02077274(w);
            r = func_ov123_0208aa70(obj);
        }
    }
    return r;
}
