/* compiler: 2.0/sp1p5  */
/* func_0213f3a8 from harvest-moon-ds/src/auto/func_0213f3a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020234b0(M2C_UNK);
extern void func_0202a864(M2C_UNK);
extern s32 data_020e4284;
extern M2C_UNK data_020fb478;
void func_0202502c(void) {
    if (data_020e4284 != -1) {
        func_0202a864(data_020e4284);
    }
    func_020234b0((*(s32 *) ((s8 *) (&data_020fb478) + (0x18))));
    (*(s32 *) ((s8 *) (&data_020fb478) + (0x18))) = 0;
}
