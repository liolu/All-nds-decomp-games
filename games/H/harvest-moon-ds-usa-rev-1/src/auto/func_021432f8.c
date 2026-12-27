#include "m2c.h"
extern void func_021427a0(u16);
extern s32 func_021427cc(u16);
extern s32 func_02142884(s32);
extern s32 func_0214288c(void);
extern s32 func_02143e7c(void);
extern void func_02143e90(s32);

s32 func_021432f8(void) {
    s32 done;
    u16 id;
    s32 res;
    s32 r9;
    s32 r10;

    done = 0;
    id   = func_0214288c();
    r10  = 0;
    do {
        res = -1;
        r9  = func_02143e7c();
        if ((func_02142884(0x027FFFE8) & 0x40) || (res = func_021427cc(id), (res == 0))) {
            if ((*(u32 *) 0x08000000 == 0x544E494E) && (*(u32 *) 0x08000004 == 0x4F444E45)) {
                r10 = 0x01000000;
            } else {
                r10 = 0x02000000;
            }
            if (res == 0) {
                func_021427a0(id);
                done = 1;
            }
        }
        func_02143e90(r9);
    } while (done == 0);
    return r10;
}
