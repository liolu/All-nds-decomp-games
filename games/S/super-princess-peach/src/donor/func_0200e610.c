/* compiler: 1.2/sp2p3  */
/* func_0200d68c from pokemon-dash/src/auto/func_0200d68c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef struct N {
    struct N *prev;
    struct N *next;
} N;
extern void func_0200cbb4(N *n);
void func_0200e610(N **arg0, s32 *arg1, N **arg2) {
    N *t          = *arg2;
    *arg2         = t->next;
    t->prev->next = t->next;
    t->next->prev = t->prev;
    func_0200cbb4(t);
    *arg1 -= 1;
    *arg0 = *arg2;
}
