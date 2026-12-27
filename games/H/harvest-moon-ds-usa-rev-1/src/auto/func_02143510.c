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
void func_02143640(s32, M *);
void func_02142eb4(M *);
void func_02143510(M *m) {
    s32 e   = func_02143e7c();
    s32 cur = data_022c9d98.cur;
    if (m->owner == cur) {
        if (--m->count == 0) {
            func_02143640(cur, m);
            m->owner = 0;
            func_02142eb4(m);
        }
    }
    func_02143e90(e);
}
