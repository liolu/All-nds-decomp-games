/* compiler: 2.0/sp1p5  */
/* func_020b7fb8 from simpsons-game/src/auto/func_020b7fb8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02036098(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020360b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02036098(arg0, arg0 + (arg1 * 2), arg3);
    func_02036098(arg0 + (arg2 * 2), arg0 + ((arg2 + arg1) * 2), arg3);
}
