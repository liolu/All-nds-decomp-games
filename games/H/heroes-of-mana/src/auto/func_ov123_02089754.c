/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct B4 {
    u8 b[4];
} B4;

typedef union U4 {
    B4 b;
    s32 v;
} U4;

typedef struct Obj {
    u8 pad[0x34];
    s32 f34;
} Obj;

s32 func_020213f0(void *, void *, s32);
s32 func_ov123_0207b3f4(void);
s32 func_ov123_02087a70(Obj *, s32);
extern u8 data_ov123_020db548[];

s32 func_ov123_02089754(Obj *arg0, u8 *arg1, s32 arg2) {
    U4 u;
    B4 *s;
    B4 *d;

    if (arg0->f34 == 0) {
        return 1;
    }
    if (arg2 != 8) {
        return 1;
    }
    if (func_020213f0(arg1, data_ov123_020db548, 4) != 0) {
        return 1;
    }
    d  = &u.b;
    s  = (B4 *) (arg1 + 4);
    *d = *s;
    if (func_ov123_02087a70(arg0, func_ov123_0207b3f4() - u.v) != 0) {
        return 1;
    }
    return 0;
}
