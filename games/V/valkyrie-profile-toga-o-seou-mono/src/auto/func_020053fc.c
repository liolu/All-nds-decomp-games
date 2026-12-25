/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

extern int func_02006a40(void);
extern void func_02006a54(int);
extern void func_02004dd4(void *);
extern void func_02004e7c(void);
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
extern ListHead data_020a9d80;
extern Node data_020a9db4;

/* OSi_WaitOnExitProc from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/OSi_WaitOnExitProc.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
int func_020053fc(Node *target, int newval) {
    Node *cur;
    Node *prev;
    int intr;

    prev = 0;
    cur  = data_020a9d80.head;
    intr = func_02006a40();
    while (cur != 0 && cur != target) {
        prev = cur;
        cur  = cur->next;
    }
    if (cur == 0 || cur == &data_020a9db4) {
        func_02006a54(intr);
        return 0;
    }
    if (cur->value != newval) {
        if (prev == 0) {
            data_020a9d80.head = target->next;
        } else {
            prev->next = target->next;
        }
        target->value = newval;
        func_02004dd4(target);
        func_02004e7c();
    }
    func_02006a54(intr);
    return 1;
}
