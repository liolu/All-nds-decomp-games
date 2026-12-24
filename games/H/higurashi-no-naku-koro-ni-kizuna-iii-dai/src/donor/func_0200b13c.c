/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200ffc8 from blue-dragon-awakened-shadow/src/donor/func_0200ffc8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 _Z20DisableIRQInterruptsv(void);
extern u32 _Z20SetIRQInterruptStatei(u32 state);
typedef struct PMCallbackInfo PMCallbackInfo;
struct PMCallbackInfo {
    void (*func)(void *arg);
    void *arg;
    PMCallbackInfo *next;
};
extern void func_0200b13c(PMCallbackInfo **head, PMCallbackInfo *node);
void func_0200b13c(PMCallbackInfo **head, PMCallbackInfo *node) {
    PMCallbackInfo *cur, *prev;
    u32 e;
    if (head == ((void *) 0)) {
        return;
    }
    e    = _Z20DisableIRQInterruptsv();
    cur  = *head;
    prev = cur;
    while (cur != ((void *) 0)) {
        if (cur == node) {
            if (cur == prev) {
                *head = cur->next;
            } else {
                prev->next = cur->next;
            }
            break;
        }
        prev = cur;
        cur  = cur->next;
    }
    _Z20SetIRQInterruptStatei(e);
}
