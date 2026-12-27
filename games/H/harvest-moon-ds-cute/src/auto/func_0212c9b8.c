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
void func_0212cae8(s32, M *);
void func_0212c538(M *);
void func_0212c9b8(M *m) {
    s32 e   = func_0212d350();
    s32 cur = data_022d090c.cur;
    if (m->owner == cur) {
        if (--m->count == 0) {
            func_0212cae8(cur, m);
            m->owner = 0;
            func_0212c538(m);
        }
    }
    func_0212d364(e);
}
