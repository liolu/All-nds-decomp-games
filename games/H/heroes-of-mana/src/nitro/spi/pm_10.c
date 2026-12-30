/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

typedef void (*UnkPmSleepCallback)(void *arg);
typedef struct UnkPmCallbackInfo {
    UnkPmSleepCallback func;
    void *arg;
    struct UnkPmCallbackInfo *next;
} UnkPmCallbackInfo;

void PMi_AppendList(void **head, void *node) {
    void *nextNode;
    void *tail;

    if (head == NULL) {
        return;
    }
    tail = *head;
    if (tail == NULL) {
        M2C_FIELD(node, void **, 8) = NULL;
        *head                       = node;
        return;
    }
    nextNode = M2C_FIELD(tail, void **, 8);
    if (nextNode != NULL) {
        do {
            tail     = nextNode;
            nextNode = M2C_FIELD(nextNode, void **, 8);
        } while (nextNode != NULL);
    }
    M2C_FIELD(node, void **, 8) = nextNode;
    M2C_FIELD(tail, void **, 8) = node;
}

/* func_0207c154 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/spi/pm.c (license: none), reused by
 * tools/donor_match.py */
void PMi_DeleteList(UnkPmCallbackInfo **list, UnkPmCallbackInfo *info) {
    UnkPmCallbackInfo *p;
    UnkPmCallbackInfo *prev;

    if (!list) {
        return;
    }
    prev = p = *list;
    while (p) {
        if (p == info) {
            if (p == prev) {
                *list = p->next;
            } else {
                prev->next = p->next;
            }
            return;
        }
        prev = p;
        p    = p->next;
    }
}
