/* compiler: 1.2/sp3  */
/* func_02023b14 from atama-de-do-kotencotenco/src/donor/func_02023b14.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_020bb470(void *);
extern void *func_020b7420(void *, void *);
extern void func_020b7438(void *, void *);
extern s32 func_020c3358(void);
extern void func_020c336c(s32);
void func_020bb53c(void *list, s32 tag) {
    s32 irq;
    void *cur;
    void *next;
    irq = func_020c3358();
    cur = func_020b7420(list, ((void *) 0));
    while (cur != ((void *) 0)) {
        next = func_020b7420(list, cur);
        if (*(s32 *) ((u8 *) cur + 8) == tag) {
            func_020b7438(list, cur);
            func_020bb470(cur);
        }
        cur = next;
    }
    func_020c336c(irq);
}
