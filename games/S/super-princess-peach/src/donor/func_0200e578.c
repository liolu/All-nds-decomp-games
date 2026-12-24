/* compiler: 1.2/sp2p3  */
/* func_0200d5f4 from pokemon-dash/src/auto/func_0200d5f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef struct N {
    struct N *prev;
    struct N *next;
} N;
extern void func_0200cbb4(N *n);
void func_0200e578(N **arg0, s32 *arg1, N **arg2, N **arg3) {
    N *last  = *arg3;
    N *first = *arg2;
    N *lp;
    if (first == last) {
        *arg0 = last;
        return;
    }
    lp                = last->prev;
    first->prev->next = lp->next;
    lp->next->prev    = first->prev;
    if (*arg2 != *arg3) {
        do {
            N *n  = *arg2;
            *arg2 = n->next;
            func_0200cbb4(n);
            *arg1 -= 1;
        } while (*arg2 != *arg3);
    }
    *arg0 = *arg3;
}
