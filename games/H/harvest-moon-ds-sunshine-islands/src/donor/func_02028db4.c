/* compiler: 2.0/sp1p5  */
/* func_020c8344 from harvest-moon-ds/src/auto/func_020c8344.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02018088();
extern M2C_UNK func_0201ad74();
extern s32 func_0201adec(M2C_UNK *);
extern M2C_UNK func_0201ae80(M2C_UNK *);
void func_02028db4(void) {
    u8 sp0[8];

    func_0201ad74();
    if (func_0201adec(sp0) == 0) {
        func_02018088();
    }
    func_0201ae80(sp0);
}
