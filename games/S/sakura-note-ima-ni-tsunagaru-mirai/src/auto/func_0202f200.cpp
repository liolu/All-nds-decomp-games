/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Node {
    s32 type;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 v9();
};

extern "C" {
void func_0200dc40(void *);
void func_0200dcc4(void *);
Node *func_02017904(void *, Node *);
Node *func_0201791c(void *, Node *);
void func_020178a4(void *, Node *);
void func_0202eac0(void *, s32);
void func_0201e79c(s32);
void func_02023288(s32);
void func_0201e76c(void);
s32 func_020105e4(void);
s32 func_02010610(void);
s32 func_02020bf4(s32);
s32 func_02020be8(s32);
void func_0200fcdc(void *);
void func_01ffebc8(void);
}

struct State {
    u8 _0[0x354];
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u8 _364;
    u8 pending;
    u8 _366[2];
    s32 mode;
};

extern "C" void func_0202f200(u8 *self) {
    for (;;) {
        func_0200dc40(self + 0x154);
        Node *node = func_02017904(self + 0xC, 0);
        if (node != 0) {
            do {
            func_0202eac0(self, node->v9());
            node->v2();
            if (node->type == 6) {
                Node *prev = func_0201791c(self + 0xC, node);
                func_020178a4(self + 0xC, node);
                if (node != 0) {
                    node->v1();
                }
                node = prev;
            }
            } while ((node = func_02017904(self + 0xC, node)) != 0);
        }
        func_0201e79c(*(s32 *) (self + 0x148));
        if (*(u8 *) (self + 0x1364) != 0) {
            *(u8 *) (self + 0x1364) = 0;
            switch (*(u32 *) (self + 0x1368)) {
            case 0:
            default:
                func_02023288(0);
                break;
            case 1:
                func_02023288(3);
                break;
            case 2:
                func_02023288(1);
                break;
            case 3:
                func_02023288(2);
                break;
            }
        }
        func_0201e76c();
        *(s32 *) (self + 0x1354) = func_020105e4();
        *(s32 *) (self + 0x1358) = func_02010610();
        *(s32 *) (self + 0x1360) = func_02020bf4(*(s32 *) (self + 0x140));
        *(s32 *) (self + 0x135C) = func_02020be8(*(s32 *) (self + 0x140));
        if (*(u8 *) (self + 0x170) != 0) {
            func_0200fcdc(self + 0x174);
        }
        func_0200dcc4(self + 0x154);
        func_01ffebc8();
    }
}
