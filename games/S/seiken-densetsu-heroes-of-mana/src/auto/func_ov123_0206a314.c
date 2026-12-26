/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad[8];
    u8 type;
    u8 pad9[0x28 - 9];
    s32 count;
} Ent;

Ent *func_ov123_0206a728(void *, s32, s32);
void func_ov123_0206a3a4(void *, s32, Ent *);
void func_ov123_0206a494(void *, s32, s32, s32);

s32 func_ov123_0206a314(void *arg0, s32 arg1, s32 arg2) {
    Ent *p;

    p = func_ov123_0206a728(arg0, arg1, arg2);
    if (p != NULL) {
        if (p->type == 1) {
            func_ov123_0206a3a4(arg0, arg1, p);
        } else if (p->type == 3 || p->type == 4) {
            p->count--;
            func_ov123_0206a3a4(arg0, arg1, p);
        } else {
            func_ov123_0206a494(arg0, arg1, arg2, 0);
        }
        return 1;
    }
    return 0;
}
