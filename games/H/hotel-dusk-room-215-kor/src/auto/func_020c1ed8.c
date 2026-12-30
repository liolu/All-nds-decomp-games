/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */

extern int func_020c2e48(void);
extern void func_020c2e5c(int);
extern void func_020c18dc(void *);
extern void func_020c1984(void);
typedef struct Node {
    char pad[0x68];
    struct Node *next;
    int pad2;
    int value;
} Node;
typedef struct {
    char pad[0x2c];
    Node *head;
} ListHead;
extern ListHead data_021fa060;
extern Node data_021fa094;

/* OSi_WaitOnExitProc from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/OSi_WaitOnExitProc.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
int func_020c1ed8(Node *target, int newval) {
    Node *cur;
    Node *prev;
    int intr;

    prev = 0;
    cur  = data_021fa060.head;
    intr = func_020c2e48();
    while (cur != 0 && cur != target) {
        prev = cur;
        cur  = cur->next;
    }
    if (cur == 0 || cur == &data_021fa094) {
        func_020c2e5c(intr);
        return 0;
    }
    if (cur->value != newval) {
        if (prev == 0) {
            data_021fa060.head = target->next;
        } else {
            prev->next = target->next;
        }
        target->value = newval;
        func_020c18dc(target);
        func_020c1984();
    }
    func_020c2e5c(intr);
    return 1;
}
