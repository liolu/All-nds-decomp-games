/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    NO,
    YES
} Bool;

struct Obj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual s32 v0C(s32 a, void *b);
};

struct Node {
    s32 unk_00;
    Obj *obj;
    s32 a2;
    u8 unk_0C[0x14];
    s32 sel;
};

extern "C" {
extern M2C_UNK data_020b33c0;

s32 func_020359d8(Node *arg0, s32 *arg1) {
    Obj *obj;
    s32 r;

    *arg1 = 0;
    obj   = arg0->obj;
    if (obj == 0 || arg0->sel == 1) {
        return -1;
    }
    r = obj->v0C(arg0->a2, &data_020b33c0);
    return r == 1 ? NO : YES;
}
}
