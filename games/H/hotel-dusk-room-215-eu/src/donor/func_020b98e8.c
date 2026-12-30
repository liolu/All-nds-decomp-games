/* compiler: 1.2/sp3  */
/* func_0202171c from atama-de-do-kotencotenco/src/donor/func_0202171c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 data_021f8dd0;
extern struct {
    void *fn;
    s32 prio;
} data_021f8dd4;
extern struct {
    void *fn;
    s32 prio;
} data_021f8de0;
extern s8 data_021f8dc4;
extern s32 data_021f8dc8;
extern void func_020b9738();
extern void func_020b972c();
extern void func_020c65e8(void);
extern void func_020cb734(void *);
extern void func_020cb71c(void *);
extern void func_020b9988(void);
extern void func_020bad34(void);
extern void func_020ba100(void);
void func_020b98e8(void) {
    if (data_021f8dd0 != 0) {
        return;
    }
    data_021f8dd0 = 1;
    func_020c65e8();
    data_021f8dd4.fn   = (void *) func_020b9738;
    data_021f8dd4.prio = 0;
    data_021f8de0.fn   = (void *) func_020b972c;
    data_021f8de0.prio = 0;
    func_020cb734(&data_021f8dd4);
    func_020cb71c(&data_021f8de0);
    func_020b9988();
    func_020bad34();
    func_020ba100();
    data_021f8dc4 = -1;
    data_021f8dc8 = 1;
}
