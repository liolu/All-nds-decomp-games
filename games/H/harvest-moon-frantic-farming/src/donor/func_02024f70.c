/* compiler: 2.0/sp1p5  */
/* func_02041334 from puzzle-de-harvest-moon/src/auto/func_02041334.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02023430(M2C_UNK);
extern void func_0202a864(M2C_UNK);
extern s32 data_020e4284;
extern M2C_UNK data_020fb478;
void func_02024f70(void) {
    if (data_020e4284 != -1) {
        func_0202a864(data_020e4284);
    }
    func_02023430((*(s32 *) ((s8 *) (&data_020fb478) + (0x0))));
    (*(s32 *) ((s8 *) (&data_020fb478) + (0x0))) = 0;
}
