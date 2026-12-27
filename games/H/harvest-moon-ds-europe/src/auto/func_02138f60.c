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
} data_022bf198;
s32 func_02139834(void);
void func_02139848(s32);
void func_02138fd4(s32, M *);
s32 func_02138f60(M *m) {
    s32 e   = func_02139834();
    s32 cur = data_022bf198.cur;
    s32 r;
    if (m->owner == 0) {
        m->owner = cur;
        m->count++;
        func_02138fd4(cur, m);
        r = 1;
    } else if (m->owner == cur) {
        m->count++;
        r = 1;
    } else {
        r = 0;
    }
    func_02139848(e);
    return r;
}
