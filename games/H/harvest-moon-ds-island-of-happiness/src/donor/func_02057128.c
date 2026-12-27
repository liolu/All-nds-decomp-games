/* compiler: 2.0/sp1p5  */
/* func_020b349c from harvest-moon-ds-cute/src/auto/func_020b349c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_0201264c(M2C_UNK, M2C_UNK);
extern M2C_UNK data_02115244;
void func_02057128(void) {
    if ((u32) ((*(s32 *) ((s8 *) (&data_02115244) + (0x14))) + 1) <= 1U) {
        return;
    }
    func_0201264c((*(s32 *) ((s8 *) (&data_02115244) + (0x18))), (*(s32 *) ((s8 *) (&data_02115244) + (0x14))));
}
