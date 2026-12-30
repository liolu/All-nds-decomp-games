/* compiler: 1.2/sp3  */
/* func_02023b14 from atama-de-do-kotencotenco/src/donor/func_02023b14.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_020bbbfc(void *);
extern void *func_020b8b20(void *, void *);
extern void func_020b8ac0(void *, void *);
extern s32 func_020c2e48(void);
extern void func_020c2e5c(s32);
void func_020bbb3c(void *list, s32 tag) {
    s32 irq;
    void *cur;
    void *next;
    irq = func_020c2e48();
    cur = func_020b8b20(list, ((void *) 0));
    while (cur != ((void *) 0)) {
        next = func_020b8b20(list, cur);
        if (*(s32 *) ((u8 *) cur + 8) == tag) {
            func_020b8ac0(list, cur);
            func_020bbbfc(cur);
        }
        cur = next;
    }
    func_020c2e5c(irq);
}
