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
void func_02138ff8(s32, M *);
void func_0213886c(M *);
void func_02138ec8(M *m) {
    s32 e   = func_02139834();
    s32 cur = data_022bf198.cur;
    if (m->owner == cur) {
        if (--m->count == 0) {
            func_02138ff8(cur, m);
            m->owner = 0;
            func_0213886c(m);
        }
    }
    func_02139848(e);
}
