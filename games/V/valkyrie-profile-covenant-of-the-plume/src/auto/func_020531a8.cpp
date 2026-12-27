/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_020531a8 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
extern int data_0209fe7c[];
extern int data_0209fc4c[];
extern int data_0209fcac[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Ctx;

struct NodeVirtual {
    virtual int load(Ctx *ctx);
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual ~NodeVirtual();
};

struct Node12 {
    void *vtable;
    s32 unk_04;
    s32 unk_08;

    Node12() {
        vtable = data_0209fe7c;
        unk_08 = 0;
    }
};

struct Node18 : public Node12 {
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;

    Node18() {
        vtable = data_0209fc4c;
        unk_0C = 0;
    }
};

struct Node20 {
    void *vtable;
    s32 unk_04[7];

    Node20() {
        vtable = data_0209fcac;
    }
};

struct Desc {
    u8 unk_00[2];
    u8 kind;
};

struct Ctx {
    u8 unk_00[4];
    NodeVirtual *obj;
    u8 unk_08[0x10 - 0x08];
    Desc *desc;
};

extern "C" s32 func_020531a8(void *arg0, Ctx *ctx) {
    switch (ctx->desc->kind) {
        case 0:
        case 2:
            ctx->obj = (NodeVirtual *) new Node12;
            break;
        case 3:
            ctx->obj = (NodeVirtual *) new Node18;
            break;
        case 4:
            ctx->obj = (NodeVirtual *) new Node20;
            break;
        case 1:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            break;
    }
    if (ctx->obj == 0) {
        return 0;
    }
    if (ctx->obj->load(ctx) == 0) {
        if (ctx->obj != 0) {
            delete ctx->obj;
            ctx->obj = 0;
        }
        return 0;
    }
    return 1;
}
