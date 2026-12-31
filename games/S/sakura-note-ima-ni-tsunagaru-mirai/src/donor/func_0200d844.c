/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_SetThreadPriority from blue-dragon-awakened-shadow/src/auto/OS_SetThreadPriority.c (same code in another game of this workspace), reused by tools/donor_match.py */
extern int func_0200e9a4(void);
extern void func_0200e9b8(int);
extern void func_0200d248(void *);
extern void func_0200d2f0(void);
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
extern ListHead data_020a5ed0;
extern Node data_020a5f04;
int func_0200d844(Node *target, int newval) {
    Node *cur;
    Node *prev;
    int intr;

    prev = 0;
    cur  = data_020a5ed0.head;
    intr = func_0200e9a4();
    while (cur != 0 && cur != target) {
        prev = cur;
        cur  = cur->next;
    }
    if (cur == 0 || cur == &data_020a5f04) {
        func_0200e9b8(intr);
        return 0;
    }
    if (cur->value != newval) {
        if (prev == 0) {
            data_020a5ed0.head = target->next;
        } else {
            prev->next = target->next;
        }
        target->value = newval;
        func_0200d248(target);
        func_0200d2f0();
    }
    func_0200e9b8(intr);
    return 1;
}
