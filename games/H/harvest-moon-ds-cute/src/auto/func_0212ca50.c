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
} data_022d090c;
s32 func_0212d350(void);
void func_0212d364(s32);
void func_0212cac4(s32, M *);
s32 func_0212ca50(M *m) {
    s32 e   = func_0212d350();
    s32 cur = data_022d090c.cur;
    s32 r;
    if (m->owner == 0) {
        m->owner = cur;
        m->count++;
        func_0212cac4(cur, m);
        r = 1;
    } else if (m->owner == cur) {
        m->count++;
        r = 1;
    } else {
        r = 0;
    }
    func_0212d364(e);
    return r;
}
