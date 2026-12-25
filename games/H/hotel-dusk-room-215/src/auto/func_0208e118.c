#include "m2c.h"

void func_0207f038();

typedef struct ChainNode {
    s8 unk_00[0x68];
    s16 key0;
    s16 key1;
    s8 unk_6C[8];
    struct ChainNode *next;
} Node;

typedef struct CtxS {
    s8 unk_00[0x448];
    Node *first;
    s32 i;
    Node *cur;
} Ctx;

typedef struct OuterS {
    s8 unk_0000[0x4000];
    Ctx ctx;
} Outer;

void func_0208e118(Outer *arg0, s32 arg1, s32 arg2) {
    s32 i;
    Node *cur;
    Node *p;

    arg0->ctx.cur = arg0->ctx.first;
    i             = 0;
    do {
        cur = arg0->ctx.cur;
        p   = cur != 0 ? cur : (Node *) 0;
        if (p->key0 == arg1 && p->key1 == arg2) {
            break;
        }
        if (cur != 0) {
            arg0->ctx.cur = cur->next;
        }
        i += 1;
    } while (i < 0x70);
    func_0207f038(p, 0x1E);
    arg0->ctx.cur = arg0->ctx.first;
}
