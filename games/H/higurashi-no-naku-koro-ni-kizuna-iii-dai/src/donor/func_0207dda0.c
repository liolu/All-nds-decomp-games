/* compiler: 2.0/sp1p5  */
/* func_020ccd04 from luminous-arc-2/src/auto/func_020ccd04.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006564(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0207dda0(s32 arg0) {
    if (arg0 & 1) {
        func_02006564(0, 0x06000000, 0x80000);
        func_02006564(0, 0x06400000, 0x40000);
    }
    if (!(arg0 & 2)) {
        return;
    }
    func_02006564(0, 0x06200000, 0x20000);
    func_02006564(0, 0x06600000, 0x20000);
}
