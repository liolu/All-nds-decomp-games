/* compiler: 1.2/sp3  */
/* func_0202171c from atama-de-do-kotencotenco/src/donor/func_0202171c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 data_021f5924;
extern struct {
    void *fn;
    s32 prio;
} data_021f5928;
extern struct {
    void *fn;
    s32 prio;
} data_021f5934;
extern s8 data_021f5918;
extern s32 data_021f591c;
extern void func_020b7980();
extern void func_020b7974();
extern void func_020c472c(void);
extern void func_020c9878(void *);
extern void func_020c9860(void *);
extern void func_020b7bd0(void);
extern void func_020b8f7c(void);
extern void func_020b8348(void);
void func_020b7b30(void) {
    if (data_021f5924 != 0) {
        return;
    }
    data_021f5924 = 1;
    func_020c472c();
    data_021f5928.fn   = (void *) func_020b7980;
    data_021f5928.prio = 0;
    data_021f5934.fn   = (void *) func_020b7974;
    data_021f5934.prio = 0;
    func_020c9878(&data_021f5928);
    func_020c9860(&data_021f5934);
    func_020b7bd0();
    func_020b8f7c();
    func_020b8348();
    data_021f5918 = -1;
    data_021f591c = 1;
}
