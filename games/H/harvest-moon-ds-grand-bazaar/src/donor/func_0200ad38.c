/* compiler: 2.0/sp1p5  */
/* func_020c76d8 from harvest-moon-ds/src/auto/func_020c76d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef struct {
    s32 a;
    s32 b;
} S;
extern void func_020bb480(S *);
void func_0200ad38(S *arg0) {
    S s;
    func_020bb480(&s);
    *arg0 = s;
}
