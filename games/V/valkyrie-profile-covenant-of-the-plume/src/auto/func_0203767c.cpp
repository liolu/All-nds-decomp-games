/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj03767C {
    virtual void v00();
    virtual s32 v01(s32 a, s32 b, s32 c, s32 d);
    virtual void v02(s32 a, s32 b);
    virtual s64 v03(s32 a);
};

typedef struct {
    u8 unk_00[0xEC];
    Obj03767C *obj;
    s32 unk_F0;
    s32 unk_F4;
    s32 unk_F8;
    s32 unk_FC;
    s64 unk_100;
    s32 *unk_108;
    s32 unk_10C;
} Struct03767C;

extern "C" {
void func_0203767c(Struct03767C *arg0) {
    Obj03767C *o;
    s32 r;

    o = arg0->obj;
    r = o->v01(arg0->unk_F0, arg0->unk_F4, arg0->unk_F8, arg0->unk_FC);
    if (r == 0) {
        arg0->unk_10C = 0;
        return;
    }
    arg0->unk_100 = o->v03(r);
    if (arg0->unk_100 < 0) {
        arg0->unk_10C = 0;
        o->v02(arg0->unk_F0, r);
        return;
    }
    *arg0->unk_108 = r;
    arg0->unk_10C  = 1;
}
}
