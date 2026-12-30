/* compiler: 1.2/sp3  */
/* func_02023b14 from atama-de-do-kotencotenco/src/donor/func_02023b14.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_020bd228(void *);
extern void *func_020b91d8(void *, void *);
extern void func_020b91f0(void *, void *);
extern s32 func_020c5198(void);
extern void func_020c51ac(s32);
void func_020bd2f4(void *list, s32 tag) {
    s32 irq;
    void *cur;
    void *next;
    irq = func_020c5198();
    cur = func_020b91d8(list, ((void *) 0));
    while (cur != ((void *) 0)) {
        next = func_020b91d8(list, cur);
        if (*(s32 *) ((u8 *) cur + 8) == tag) {
            func_020b91f0(list, cur);
            func_020bd228(cur);
        }
        cur = next;
    }
    func_020c51ac(irq);
}
