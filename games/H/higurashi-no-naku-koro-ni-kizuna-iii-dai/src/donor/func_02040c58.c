/* compiler: 2.0/sp1p5  */
/* func_020c185c from simpsons-game/src/auto/func_020c185c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02040b6c(s8 *);
extern M2C_UNK func_02040ebc();
void func_02040c58(s8 *arg0) {
    if (arg0 == ((void *) 0)) {
        return;
    }
    func_02040ebc();
    if (*arg0 != 1) {
        return;
    }
    *arg0 = 0;
    func_02040b6c(arg0);
}
