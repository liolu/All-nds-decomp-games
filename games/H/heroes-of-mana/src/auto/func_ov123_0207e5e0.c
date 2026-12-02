/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Pair {
    s32 a;
    s32 b;
} Pair;

typedef struct Node {
    Pair p;
    s32 f8;
    s32 fC;
    s32 f10;
    struct Node *next;
} Node;

typedef struct Sys {
    u8 pad[0x438];
    Node *head;
    Node *tail;
} Sys;

typedef struct Src {
    u8 pad[0x18];
    s32 f18;
} Src;

void *func_ov123_020996d4(s32 size);
void func_ov123_02086078(Sys **obj, void *data);
extern u8 data_ov123_020da2b8[];

s32 func_ov123_0207e5e0(Sys **arg0, Pair p, s32 arg3, Src *arg4, s32 arg5) {
    Sys *sys;
    Node *n;

    sys = *arg0;
    n   = func_ov123_020996d4(0x18);
    if (n == NULL) {
        func_ov123_02086078(arg0, data_ov123_020da2b8);
        return 1;
    }
    n->p  = p;
    n->f8 = arg3;
    if (arg4 != NULL) {
        n->f10 = arg4->f18;
    } else {
        n->f10 = 0;
    }
    n->fC   = arg5;
    n->next = NULL;
    if (sys->head == NULL) {
        sys->head = n;
    }
    if (sys->tail != NULL) {
        sys->tail->next = n;
    }
    sys->tail = n;
    return 0;
}
