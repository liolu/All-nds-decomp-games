/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    s8 *str;
    s32 end;
} S;
typedef struct T {
    u8 pad0[0x1A08];
    S s;
    u8 pad1[0x8];
    u8 mtx[0x18];
    s32 v30;
    s32 v34;
} T;
void OS_LockMutex(void *);
void OS_UnlockMutex(void *);
s32 strlen(void *);
s8 *strstr(s8 *, void *);
s32 atol(s8 *);
extern u8 data_ov123_020dc180[];
extern u8 data_ov123_020dc19c[];
extern u8 data_ov123_020dc338[];

s32 DWCi_Http_CheckContentLength(T *arg0) {
    s8 *str;
    S *s;
    s32 off;
    s8 *p;
    s8 *q;
    s8 saved;

    str = arg0->s.str;
    s   = &arg0->s;
    if (strstr(str, data_ov123_020dc180) == NULL) {
        return 0;
    }
    off = (s32) strstr(str, data_ov123_020dc180) + 4;
    OS_LockMutex(arg0->mtx);
    arg0->v34 = s->end - off;
    OS_UnlockMutex(arg0->mtx);
    p = strstr(s->str, data_ov123_020dc338);
    if (p == NULL) {
        return 1;
    }
    p     = p + strlen(data_ov123_020dc338);
    q     = strstr(p, data_ov123_020dc19c);
    saved = *q;
    *q    = 0;
    OS_LockMutex(arg0->mtx);
    arg0->v30 = atol(p);
    OS_UnlockMutex(arg0->mtx);
    *q = saved;
    return 1;
}
