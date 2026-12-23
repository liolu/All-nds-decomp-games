/* compiler: 2.0/sp1p5  */
/* func_02059c50 from crafting-mama/src/auto/func_02059c50.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02028650(M2C_UNK);
extern void func_0202877c(M2C_UNK);
extern void func_020287a0(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020fd064;
extern M2C_UNK data_020fe764;
void func_02028714(s32 arg0) {
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x118))) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_0202877c(arg0);
    (*(M2C_UNK(**)(s32))((s8 *) (arg0) + (0x170)))(arg0);
    func_020287a0((s32) &data_020fe764, arg0);
    if ((*(s32 *) ((s8 *) (&data_020fd064) + (4))) != 0) {
        func_020287a0((*(s32 *) ((s8 *) (&data_020fd064) + (4))) + 0x10E0, arg0);
    }
    func_02028650(arg0);
}
