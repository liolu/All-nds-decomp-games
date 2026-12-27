/* compiler: 2.0/sp1p5  */
/* func_0214463c from harvest-moon-ds/src/auto/func_0214463c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201fd38(M2C_UNK *);
extern s32 func_0201fd60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0201ff20(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[72];

    func_0201fd38(sp0);
    if (func_0201fd60(sp0, arg1, arg0, 0) != 0) {
        return 1;
    }
    return 0;
}
