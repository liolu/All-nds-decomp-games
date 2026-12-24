/* compiler: 1.2/sp3  */
/* func_02022f14 from atama-de-do-kotencotenco/src/donor/func_02022f14.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c5020(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020c4058(s32, s32);
extern M2C_UNK func_020c5068(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020b980c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_020c5020(arg2, arg3)) {
        func_020c5068(arg2, arg3, 0);
    }
    func_020c4058(arg0, arg0 + arg1);
}
