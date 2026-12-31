/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Node { u8 pad0[0xc]; u8 up; u8 down; u8 left; u8 right; u8 pad10[8]; };
struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v(s32);
    u8 pad4[0x2ec];
    Node *nodes;
    s32 count;
};
extern "C" {
s32 func_02078d24(Obj *self, s32 cur, s32 keys) {
    s32 next = cur;
    s32 n = self->count;
    s32 i;
    if (n > 8) {
        n = 8;
    }
    for (i = 0; i < n; i++) {
        if (keys & 1) {
            next = self->nodes[next].up - 1;
        } else if (keys & 2) {
            next = self->nodes[next].down - 1;
        } else if (keys & 4) {
            next = self->nodes[next].left - 1;
        } else if (keys & 8) {
            next = self->nodes[next].right - 1;
        }
        if (next != cur) {
            if (self->v(next) == 1) {
                return next;
            }
        }
    }
    return cur;
}
}
