/* compiler: 2.0/sp1p5  */
/* func_0213f3a8 from harvest-moon-ds/src/auto/func_0213f3a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020140c4(M2C_UNK);
extern void func_0201836c(M2C_UNK);
extern s32 data_020bb828;
extern M2C_UNK data_020cff80;
void func_02015b74(void) {
    if (data_020bb828 != -1) {
        func_0201836c(data_020bb828);
    }
    func_020140c4((*(s32 *) ((s8 *) (&data_020cff80) + (0x18))));
    (*(s32 *) ((s8 *) (&data_020cff80) + (0x18))) = 0;
}
