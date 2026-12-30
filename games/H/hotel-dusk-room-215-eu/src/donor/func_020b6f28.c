/* compiler: 2.0/sp1p5  */
/* func_02080674 from pokemon-dash/src/auto/func_02080674.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 data_02100bbc;
extern M2C_UNK data_020ffbb4;
s32 func_020b6f28(void) {
    return *((M2C_UNK *) ((s8 *) &data_020ffbb4 + (data_02100bbc * 4)));
}
