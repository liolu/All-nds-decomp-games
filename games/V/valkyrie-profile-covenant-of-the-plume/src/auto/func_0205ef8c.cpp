/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Virtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void v();
};

typedef struct V3_84 {
    s32 x;
    s32 y;
    s32 z;
} V3_84;

typedef struct E5_84 {
    u8 b0 : 1;
    u8 b1_7 : 7;
} E5_84;

typedef struct Node84f {
    u8 pad_00[8];
    struct Node84f *next;
    u8 pad_0C[0x44 - 0x0C];
    u8 pad_44[0x50 - 0x44];
    s32 f50;
    u8 pad_54[0x60 - 0x54];
    s32 f60;
    u8 pad_64[0x70 - 0x64];
    s32 f70;
    u8 pad_74[0xE5 - 0x74];
    E5_84 fE5;
    u8 pad_E6[0x104 - 0xE6];
    s32 f104;
    s32 f108;
    s32 f10C;
} Node84f;

typedef struct Obj84f {
    u8 pad_00[0xC];
    Node84f *head;
} Obj84f;

extern "C" {
void func_0204dad8(void *p, V3_84 *out, V3_84 *in);
void func_02001168(V3_84 *a, V3_84 *b);

static inline void Set(Node84f *n, s32 x, s32 y, s32 z) {
    n->f104 = x;
    n->f108 = y;
    n->f10C = z;
}

void func_0205ef8c(Obj84f *arg0) {
    V3_84 out;
    V3_84 in;
    Node84f *node;

    node = arg0->head;
    in.x = 0;
    in.y = 0;
    in.z = 0x1000;
    for (;;) {
        if (node == (Node84f *) ((u8 *) arg0 + 4)) {
            return;
        }
        if (node->fE5.b0 == 0) {
            ((Virtual *) node)->v();
        }
        func_0204dad8(&node->pad_44, &out, &in);
        out.x = out.x - node->f50;
        out.y = out.y - node->f60;
        out.z = out.z - node->f70;
        func_02001168(&out, &out);
        func_02001168(&out, &out);
        if (out.x >= 0x1000) {
            out.x = 0xFFF;
        }
        if (out.y >= 0x1000) {
            out.y = 0xFFF;
        }
        if (out.z >= 0x1000) {
            out.z = 0xFFF;
        }
        Set(node, out.x, out.y, out.z);
        node = node->next;
    }
}
}
