/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 v(s32);
};
struct Ch {
    u8 a, b;
};
struct Name {
    Ch c[8];
};
extern "C" {
void func_02064604(...);
s8 *func_0204e330(...);
extern M2C_UNK data_0209f7fc;
extern M2C_UNK data_0209fbb4;
extern M2C_UNK data_020a10b4;
extern M2C_UNK data_020a10e4;
extern M2C_UNK data_020a10f4;
extern M2C_UNK data_020a1124;

struct Key {
    s32 a, b, c, d;
};
struct Node {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 Is(const Key &k);
    Node *prev;
    Node *next;
};
struct Anchor {
    void *vt;
    Node *prev;
    Node *next;
};
struct List {
    Node *Find(const Key &k) {
        Node *n = anchor.next;
        for (;;) {
            if (n == (Node *) &anchor) {
                break;
            }
            if (n->Is(k) == 1) {
                return n;
            }
            n = n->next;
        }
        return 0;
    }
    void *vtable;
    Anchor anchor;
};
s32 func_02064c68(s32 arg0, s32 arg1) {
    s32 sp10[4];
    Key sp0;
    s32 var_ip;
    s32 var_r2;
    s32 *var_r3;
    s32 var_r4;

    func_02064604(sp10, arg1, 0);
    sp0.a  = (s32) (M2C_FIELD(sp10, s32 *, 0));
    sp0.b  = (s32) (M2C_FIELD(sp10, s32 *, 4));
    sp0.c  = (s32) (0);
    var_r4 = (s32) ((List *) arg0)->Find(sp0);
    if (var_r4 == 0) {
        var_r4 = (s32) (func_0204e330(0x44));
        if (var_r4 != 0) {
            M2C_FIELD(var_r4, M2C_UNK **, 0)   = (M2C_UNK *) (&data_0209f7fc);
            M2C_FIELD(var_r4, s32 *, 4)        = (s32) (0);
            M2C_FIELD(var_r4, s32 *, 8)        = (s32) (0);
            M2C_FIELD(var_r4, M2C_UNK **, 0xC) = (M2C_UNK *) (&data_0209fbb4);
            M2C_FIELD(var_r4, s32 *, 0x10)     = (s32) (0);
            M2C_FIELD(var_r4, M2C_UNK **, 0)   = (M2C_UNK *) (&data_020a10f4);
            M2C_FIELD(var_r4, M2C_UNK **, 0xC) = (M2C_UNK *) (&data_020a1124);
            M2C_FIELD(var_r4, s32 *, 0x14)     = (s32) (0);
            M2C_FIELD(var_r4, M2C_UNK **, 0)   = (M2C_UNK *) (&data_020a10b4);
            M2C_FIELD(var_r4, M2C_UNK **, 0xC) = (M2C_UNK *) (&data_020a10e4);
        }
        if (var_r4 == 0) {
            return (s32) (0);
        }
        *(Name *) (var_r4 + 0x18) = *(Name *) sp10;
        ((VC0 *) (arg0))->v((s32) (var_r4));
    }
    M2C_FIELD(var_r4, s32 *, 0x10) = (s32) ((s32) (M2C_FIELD(var_r4, s32 *, 0x10) + 1));
    return (s32) ((s32) var_r4);
}
}
