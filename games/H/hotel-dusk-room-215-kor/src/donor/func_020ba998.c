/* compiler: 1.2/sp3  */
/* func_02022a04 from atama-de-do-kotencotenco/src/donor/func_02022a04.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020ba9cc();
extern M2C_UNK func_020b8974();
s32 func_020ba998(s32 *arg0, s32 arg1) {
    func_020b8974(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (func_020ba9cc(arg0) != 0) {
        return 1;
    }
    return 0;
}
