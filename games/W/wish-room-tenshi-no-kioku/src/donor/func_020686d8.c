/* compiler: 2.0/sp1p5  */
/* func_02089944 from advance-wars-days-of-ruin/src/auto/func_02089944.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02068780();
extern M2C_UNK func_02004f18();
extern M2C_UNK data_020f6f20;
M2C_UNK **func_020686d8(M2C_UNK **arg0) {
    *arg0 = &data_020f6f20;
    func_02068780();
    func_02004f18(arg0);
    return arg0;
}
