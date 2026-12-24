/* compiler: 2.0/sp1p5  */
/* func_020baec4 from simpsons-game/src/auto/func_020baec4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020392b4(s8 *);
extern M2C_UNK func_02039484();
extern M2C_UNK func_0200e80c(s8 *, M2C_UNK, M2C_UNK);
void func_02039180(s8 *arg0) {
    if (arg0 == ((void *) 0)) {
        return;
    }
    func_02039484();
    func_020392b4(arg0);
    *arg0 = 0;
    func_0200e80c(arg0, 0, 0x64);
}
