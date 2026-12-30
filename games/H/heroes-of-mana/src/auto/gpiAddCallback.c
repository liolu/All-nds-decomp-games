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

void *DWCi_GsMalloc(s32 size);
void gpiSetErrorString(Sys **obj, void *data);
extern u8 data_ov123_020da2b8[];

s32 gpiAddCallback(Sys **connection, Pair p, s32 param, Src *operation, s32 type) {
    Sys *iconnection;
    Node *data2;

    iconnection = *connection;
    data2       = DWCi_GsMalloc(0x18);
    if (data2 == NULL) {
        gpiSetErrorString(connection, data_ov123_020da2b8);
        return 1;
    }
    data2->p  = p;
    data2->f8 = param;
    if (operation != NULL) {
        data2->f10 = operation->f18;
    } else {
        data2->f10 = 0;
    }
    data2->fC   = type;
    data2->next = NULL;
    if (iconnection->head == NULL) {
        iconnection->head = data2;
    }
    if (iconnection->tail != NULL) {
        iconnection->tail->next = data2;
    }
    iconnection->tail = data2;
    return 0;
}
