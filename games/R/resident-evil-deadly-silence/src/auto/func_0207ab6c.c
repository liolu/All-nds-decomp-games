/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_020feda8(s32 *);
void func_020feef0(void *, void *, s32 *);
s32 func_0207ab6c(Obj *arg0, Unk1 *arg1) {
    s32 loc[3];
    s32 t0;
    s32 t1;
    s32 sum;
    s32 r;

    func_020feef0(arg0, arg1, loc);
    r   = func_020feda8(loc);
    t0  = arg0->unk_0c;
    t1  = arg1->unk_0c;
    sum = t0 + t1;
    if (r > sum) {
        return -1;
    }
    return sum - r;
}
