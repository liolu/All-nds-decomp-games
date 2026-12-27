/* compiler: 2.0/sp1p5  */
/* func_0213f3a8 from harvest-moon-ds/src/auto/func_0213f3a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203f8c8(M2C_UNK);
extern void func_02043bd8(M2C_UNK);
extern s32 data_02067350;
extern M2C_UNK data_020768dc;
void func_020413f0(void) {
    if (data_02067350 != -1) {
        func_02043bd8(data_02067350);
    }
    func_0203f8c8((*(s32 *) ((s8 *) (&data_020768dc) + (0x18))));
    (*(s32 *) ((s8 *) (&data_020768dc) + (0x18))) = 0;
}
