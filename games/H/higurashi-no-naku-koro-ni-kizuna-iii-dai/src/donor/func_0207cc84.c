/* compiler: 2.0/sp1p5  */
/* func_020cb820 from luminous-arc-2/src/auto/func_020cb820.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0207c6f0(s32);
extern M2C_UNK func_0207cd14(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
extern M2C_UNK func_0207ceb4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_0207cc84(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, u16 arg6) {
    if (func_0207c6f0(arg4) & 1) {
        func_0207ceb4(arg0, arg1, arg2, arg3, arg4, arg5, (s32) arg6);
        return;
    }
    func_0207cd14(arg0, arg1, arg2, arg3, arg4, arg5, (s32) arg6);
}
