#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 owner;
    s32 count;
} M;
extern struct {
    s32 a;
    s32 cur;
} data_022c9d98;
s32 func_02143e7c(void);
void func_02143e90(s32);
void func_0214361c(s32, M *);
s32 func_021435a8(M *m) {
    s32 e   = func_02143e7c();
    s32 cur = data_022c9d98.cur;
    s32 r;
    if (m->owner == 0) {
        m->owner = cur;
        m->count++;
        func_0214361c(cur, m);
        r = 1;
    } else if (m->owner == cur) {
        m->count++;
        r = 1;
    } else {
        r = 0;
    }
    func_02143e90(e);
    return r;
}
