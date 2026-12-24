/* compiler: 1.2/sp3  */
/* func_0202171c from atama-de-do-kotencotenco/src/donor/func_0202171c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 data_021f58a4;
extern struct {
    void *fn;
    s32 prio;
} data_021f58a8;
extern struct {
    void *fn;
    s32 prio;
} data_021f58b4;
extern s8 data_021f5898;
extern s32 data_021f589c;
extern void func_020b7694();
extern void func_020b7688();
extern void func_020c4440(void);
extern void func_020c958c(void *);
extern void func_020c9574(void *);
extern void func_020b78e4(void);
extern void func_020b8c90(void);
extern void func_020b805c(void);
void func_020b7844(void) {
    if (data_021f58a4 != 0) {
        return;
    }
    data_021f58a4 = 1;
    func_020c4440();
    data_021f58a8.fn   = (void *) func_020b7694;
    data_021f58a8.prio = 0;
    data_021f58b4.fn   = (void *) func_020b7688;
    data_021f58b4.prio = 0;
    func_020c958c(&data_021f58a8);
    func_020c9574(&data_021f58b4);
    func_020b78e4();
    func_020b8c90();
    func_020b805c();
    data_021f5898 = -1;
    data_021f589c = 1;
}
