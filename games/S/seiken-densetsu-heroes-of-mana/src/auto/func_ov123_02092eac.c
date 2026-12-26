/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    s8 *str;
    s32 end;
} S;
typedef struct T {
    u8 pad0[0x1a04];
    S s;
    u8 pad1[0x8];
    u8 mtx[0x18];
    s32 v30;
    s32 v34;
} T;
void OS_LockMutex(void *);
void func_0200eed4(void *);
s32 func_020274a4(void *);
s8 *func_0202778c(s8 *, void *);
s32 func_020294c8(s8 *);
extern u8 data_ov123_020d7a20[];
extern u8 data_ov123_020d7a3c[];
extern u8 data_ov123_020d7bd8[];

s32 func_ov123_02092eac(T *arg0) {
    s8 *str;
    S *s;
    s32 off;
    s8 *p;
    s8 *q;
    s8 saved;

    str = arg0->s.str;
    s   = &arg0->s;
    if (func_0202778c(str, data_ov123_020d7a20) == NULL) {
        return 0;
    }
    off = (s32) func_0202778c(str, data_ov123_020d7a20) + 4;
    OS_LockMutex(arg0->mtx);
    arg0->v34 = s->end - off;
    func_0200eed4(arg0->mtx);
    p = func_0202778c(s->str, data_ov123_020d7bd8);
    if (p == NULL) {
        return 1;
    }
    p     = p + func_020274a4(data_ov123_020d7bd8);
    q     = func_0202778c(p, data_ov123_020d7a3c);
    saved = *q;
    *q    = 0;
    OS_LockMutex(arg0->mtx);
    arg0->v30 = func_020294c8(p);
    func_0200eed4(arg0->mtx);
    *q = saved;
    return 1;
}
