/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Pair {
    s32 v[2];
};

struct Node {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v(s32 x);
};

extern "C" {
s32 func_02064c68(s32, void *);
extern s32 data_020b8bf0;
s32 func_02064b08(u8 *arg0, u8 *arg1, s32 arg2) {
    Node *n;

    if (*(s32 *) (arg1 + 4) == 0) {
        return 0;
    }
    n = (Node *) func_02064c68(data_020b8bf0, arg1 + 0x10);
    if (n == 0) {
        return 0;
    }
    if (n->v(arg2) == 0) {
        return 0;
    }
    *(Pair *) (arg0 + 8) = *(Pair *) (arg1 + 0x20);
    return 1;
}
}
