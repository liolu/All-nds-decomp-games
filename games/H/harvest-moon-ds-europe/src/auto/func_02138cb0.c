#include "m2c.h"
extern void func_02138158(u16);
extern s32 func_02138184(u16);
extern s32 func_0213823c(s32);
extern s32 func_02138244(void);
extern s32 func_02139834(void);
extern void func_02139848(s32);

s32 func_02138cb0(void) {
    s32 done;
    u16 id;
    s32 res;
    s32 r9;
    s32 r10;

    done = 0;
    id   = func_02138244();
    r10  = 0;
    do {
        res = -1;
        r9  = func_02139834();
        if ((func_0213823c(0x027FFFE8) & 0x40) || (res = func_02138184(id), (res == 0))) {
            if ((*(u32 *) 0x08000000 == 0x544E494E) && (*(u32 *) 0x08000004 == 0x4F444E45)) {
                r10 = 0x01000000;
            } else {
                r10 = 0x02000000;
            }
            if (res == 0) {
                func_02138158(id);
                done = 1;
            }
        }
        func_02139848(r9);
    } while (done == 0);
    return r10;
}
